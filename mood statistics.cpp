
struct MoodStatistics {
    int TotalEntries;
    int HappyCount;
    int SadCount;
    int AngryCount;
    int StressedCount;
    int CalmCount;
    double AverageMoodLevel;
};

MoodStatistics statistics[12];

void AnalyzeMoodFrequency(MoodEntry moods[], int size, int month) {
    int mIdx = month - 1;
    statistics[mIdx].TotalEntries = 0;
    statistics[mIdx].HappyCount = 0;
    statistics[mIdx].SadCount = 0;
    statistics[mIdx].AngryCount = 0;
    statistics[mIdx].StressedCount = 0;
    statistics[mIdx].CalmCount = 0;

    for (int i = 0; i < size; i++) {
        if (moods[i].month == month) {
            statistics[mIdx].TotalEntries++;
            if (moods[i].type == Happy) statistics[mIdx].HappyCount++;
            else if (moods[i].type == Sad) statistics[mIdx].SadCount++;
            else if (moods[i].type == Angry) statistics[mIdx].AngryCount++;
            else if (moods[i].type == Stressed) statistics[mIdx].StressedCount++;
            else if (moods[i].type == Calm) statistics[mIdx].CalmCount++;
        }
    }
}

void DisplayStatistics(int month) {
    int mIdx = month - 1;
    if (statistics[mIdx].TotalEntries == 0) {
        cout << "\nNo data for month " << month << endl;
        return;
    }

    cout << "\n--- Statistics Report for Month " << month << " ---" << endl;
    cout << "Total Records: " << statistics[mIdx].TotalEntries << endl;
    cout << "Happy: " << statistics[mIdx].HappyCount << " | Sad: " << statistics[mIdx].SadCount << endl;
    cout << "Angry: " << statistics[mIdx].AngryCount << " | Stressed: " << statistics[mIdx].StressedCount << endl;
    cout << "Calm: " << statistics[mIdx].CalmCount << endl;
    cout << "Average Mood Level: " << statistics[mIdx].AverageMoodLevel << " / 5" << endl;
}

void UpdateAllStatistics(MoodEntry moods[], int size) {
    for (int m = 1; m <= 12; m++) {
        AnalyzeMoodFrequency(moods, size, m);
        
    }
}