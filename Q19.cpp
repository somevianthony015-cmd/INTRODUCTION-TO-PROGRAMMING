// Question 19: Function to calculate average of temperature readings
#include <iostream>
using namespace std;

double calculateAverage(double arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

int main() {
    const int DAYS = 7;
    double temperatures[DAYS];

    cout << "Enter 7 daily temperatures:\n";
    for (int i = 0; i < DAYS; i++) {
        cout << "Day " << (i + 1) << ": ";
        cin >> temperatures[i];
    }

    double average = calculateAverage(temperatures, DAYS);
    cout << "\nAverage Temperature for the week: " << average << endl;

    return 0;
}
