// Question 18: Function to find largest value in an array
#include <iostream>
using namespace std;

double findLargest(double arr[], int size) {
    double largest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    return largest;
}

int main() {
    const int SIZE = 10;
    double values[SIZE];

    cout << "Enter 10 values:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> values[i];
    }

    double largest = findLargest(values, SIZE);
    cout << "\nThe largest value is: " << largest << endl;

    return 0;
}
