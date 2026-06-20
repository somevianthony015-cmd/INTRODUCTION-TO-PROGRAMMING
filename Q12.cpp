// Question 12: Array of 25 ints (0-9), count occurrences of user-entered number
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 25;
    int arr[SIZE];

    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 10; // 0 to 9
    }

    cout << "Array contents:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int target;
    cout << "Enter a number (0-9) to count: ";
    cin >> target;

    int count = 0;
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] == target) count++;
    }

    cout << "The number " << target << " occurs " << count << " times in the array." << endl;

    return 0;
}
