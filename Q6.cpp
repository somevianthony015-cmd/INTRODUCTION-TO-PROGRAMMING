// Question 6: Track highest and lowest temperature until sentinel (-999)
#include <iostream>
#include <limits>
using namespace std;

int main() {
    double temp;
    double highest = -1e9, lowest = 1e9;
    bool hasData = false;

    cout << "Enter temperature values (enter -999 to stop):\n";

    while (true) {
        cout << "Temperature: ";
        cin >> temp;

        if (temp == -999)
            break;

        hasData = true;
        if (temp > highest) highest = temp;
        if (temp < lowest) lowest = temp;
    }

    if (hasData) {
        cout << "\nHighest temperature: " << highest << endl;
        cout << "Lowest temperature: " << lowest << endl;
    } else {
        cout << "No data entered." << endl;
    }

    return 0;
}
