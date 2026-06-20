// Question 16: 2D array - 3 sensors over 4 time periods, display as table
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SENSORS = 3;
    const int PERIODS = 4;
    double readings[SENSORS][PERIODS];

    for (int s = 0; s < SENSORS; s++) {
        for (int t = 0; t < PERIODS; t++) {
            cout << "Enter current reading for Sensor " << (s + 1)
                 << ", Time Period " << (t + 1) << ": ";
            cin >> readings[s][t];
        }
    }

    cout << "\n--- Current Readings Table ---\n";
    cout << setw(10) << " ";
    for (int t = 0; t < PERIODS; t++) {
        cout << setw(10) << ("T" + to_string(t + 1));
    }
    cout << endl;

    for (int s = 0; s < SENSORS; s++) {
        cout << setw(10) << ("Sensor" + to_string(s + 1));
        for (int t = 0; t < PERIODS; t++) {
            cout << setw(10) << readings[s][t];
        }
        cout << endl;
    }

    return 0;
}
