// Question 15: Resistor values in array, total resistance in series
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of resistors: ";
    cin >> n;

    double *resistors = new double[n];

    cout << "Enter " << n << " resistor values (Ohms):\n";
    for (int i = 0; i < n; i++) {
        cout << "Resistor " << (i + 1) << ": ";
        cin >> resistors[i];
    }

    double totalResistance = 0;
    for (int i = 0; i < n; i++) {
        totalResistance += resistors[i];
    }

    cout << "\nTotal Resistance in Series: " << totalResistance << " Ohms" << endl;

    delete[] resistors;
    return 0;
}
