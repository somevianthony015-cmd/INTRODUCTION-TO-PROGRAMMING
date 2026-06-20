// Question 20: Menu driven program for electrical calculations
#include <iostream>
using namespace std;

double calcVoltage(double current, double resistance) {
    return current * resistance;
}

double calcCurrent(double voltage, double resistance) {
    return voltage / resistance;
}

double calcResistance(double voltage, double current) {
    return voltage / current;
}

double calcPower(double voltage, double current) {
    return voltage * current;
}

int main() {
    char choice;
    double v, i, r, p;

    do {
        cout << "\n----- ELECTRICAL CALCULATIONS MENU -----\n";
        cout << "A - Calculate Voltage\n";
        cout << "B - Calculate Current\n";
        cout << "C - Calculate Resistance\n";
        cout << "D - Calculate Power\n";
        cout << "X - Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        choice = toupper(choice);

        switch (choice) {
            case 'A':
                cout << "Enter current (A): ";
                cin >> i;
                cout << "Enter resistance (Ohm): ";
                cin >> r;
                v = calcVoltage(i, r);
                cout << "Voltage = " << v << " V" << endl;
                break;
            case 'B':
                cout << "Enter voltage (V): ";
                cin >> v;
                cout << "Enter resistance (Ohm): ";
                cin >> r;
                i = calcCurrent(v, r);
                cout << "Current = " << i << " A" << endl;
                break;
            case 'C':
                cout << "Enter voltage (V): ";
                cin >> v;
                cout << "Enter current (A): ";
                cin >> i;
                r = calcResistance(v, i);
                cout << "Resistance = " << r << " Ohm" << endl;
                break;
            case 'D':
                cout << "Enter voltage (V): ";
                cin >> v;
                cout << "Enter current (A): ";
                cin >> i;
                p = calcPower(v, i);
                cout << "Power = " << p << " W" << endl;
                break;
            case 'X':
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 'X');

    return 0;
}
