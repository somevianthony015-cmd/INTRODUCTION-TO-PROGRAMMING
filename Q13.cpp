// Question 13: 10 voltage readings - highest, lowest, average
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    double voltages[SIZE];

    cout << "Enter 10 voltage readings:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Voltage " << (i + 1) << ": ";
        cin >> voltages[i];
    }

    double highest = voltages[0];
    double lowest = voltages[0];
    double sum = 0;

    for (int i = 0; i < SIZE; i++) {
        if (voltages[i] > highest) highest = voltages[i];
        if (voltages[i] < lowest) lowest = voltages[i];
        sum += voltages[i];
    }

    double average = sum / SIZE;

    cout << "\nHighest Voltage: " << highest << endl;
    cout << "Lowest Voltage: " << lowest << endl;
    cout << "Average Voltage: " << average << endl;

    return 0;
}
