// Question 14: 5 names of electrical devices in array of strings
#include <iostream>
#include <string>
using namespace std;

int main() {
    const int SIZE = 5;
    string devices[SIZE];

    cout << "Enter 5 names of electrical devices:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Device " << (i + 1) << ": ";
        cin >> devices[i];
    }

    cout << "\nElectrical Devices Entered:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << (i + 1) << ". " << devices[i] << endl;
    }

    return 0;
}
