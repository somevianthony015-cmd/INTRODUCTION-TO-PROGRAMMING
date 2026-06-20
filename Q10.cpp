// Question 10: Electricity bill calculation
#include <iostream>
using namespace std;

// Subfunction: reads starting and ending meter values, returns units consumed
double getUnitsConsumed() {
    double startReading, endReading;
    cout << "Enter starting meter reading: ";
    cin >> startReading;
    cout << "Enter ending meter reading: ";
    cin >> endReading;
    return endReading - startReading;
}

// Subfunction: reads fixed service charge and returns it
double getServiceCharge() {
    double serviceCharge;
    cout << "Enter fixed service charge: ";
    cin >> serviceCharge;
    return serviceCharge;
}

// Function: calculates energy charge using units consumed and cost per unit
double calculateEnergyCharge(double units, double costPerUnit) {
    return units * costPerUnit;
}

// Final function: calculates total bill
double calculateTotalBill(double energyCharge, double serviceCharge) {
    return energyCharge + serviceCharge;
}

int main() {
    double costPerUnit;

    double units = getUnitsConsumed();
    double serviceCharge = getServiceCharge();

    cout << "Enter cost per unit: ";
    cin >> costPerUnit;

    double energyCharge = calculateEnergyCharge(units, costPerUnit);
    double totalBill = calculateTotalBill(energyCharge, serviceCharge);

    cout << "\n--- Electricity Bill ---" << endl;
    cout << "Units Consumed: " << units << endl;
    cout << "Energy Charge: " << energyCharge << endl;
    cout << "Service Charge: " << serviceCharge << endl;
    cout << "Total Amount to be Paid: " << totalBill << endl;

    return 0;
}
