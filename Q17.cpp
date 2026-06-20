// Question 17: 2D array - 3 sensors over 5 periods, display chosen sensor + average
#include <iostream>
using namespace std;

int main() {
    const int SENSORS = 3;
    const int PERIODS = 5;
    double readings[SENSORS][PERIODS];

    for (int s = 0; s < SENSORS; s++) {
        for (int t = 0; t < PERIODS; t++) {
            cout << "Enter voltage reading for Sensor " << (s + 1)
                 << ", Time Period " << (t + 1) << ": ";
            cin >> readings[s][t];
        }
    }

    int sensorNum;
    cout << "\nEnter sensor number (1-3) to view readings: ";
    cin >> sensorNum;

    if (sensorNum < 1 || sensorNum > SENSORS) {
        cout << "Invalid sensor number." << endl;
        return 1;
    }

    int idx = sensorNum - 1;
    double sum = 0;

    cout << "\nReadings for Sensor " << sensorNum << ":\n";
    for (int t = 0; t < PERIODS; t++) {
        cout << "Time Period " << (t + 1) << ": " << readings[idx][t] << " V" << endl;
        sum += readings[idx][t];
    }

    double average = sum / PERIODS;
    cout << "Average Reading for Sensor " << sensorNum << ": " << average << " V" << endl;

    return 0;
}
