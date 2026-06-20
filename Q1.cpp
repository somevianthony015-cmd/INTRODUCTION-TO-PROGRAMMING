// Question 1: Power, Current, Resistance functions
#include <iostream>
using namespace std;

double calculatePower(double voltage, double current) {
    return voltage * current;
}

double calculateCurrent(double voltage, double resistance) {
    return voltage / resistance;
}

double calculateResistance(double voltage, double current) {
    return voltage / current;
}

int main() {
    double voltage, current, resistance;

    cout << "Enter voltage (V): ";
    cin >> voltage;
    cout << "Enter current (A): ";
    cin >> current;
    cout << "Enter resistance (Ohm): ";
    cin >> resistance;

    double power = calculatePower(voltage, current);
    double calcCurrent = calculateCurrent(voltage, resistance);
    double calcResistance = calculateResistance(voltage, current);

    cout << "\nElectrical Power (using V & I) = " << power << " W" << endl;
    cout << "Current (using V & R) = " << calcCurrent << " A" << endl;
    cout << "Resistance (using V & I) = " << calcResistance << " Ohm" << endl;

    return 0;
}
