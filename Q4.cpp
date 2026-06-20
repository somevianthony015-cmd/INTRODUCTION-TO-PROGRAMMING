// Question 4: Print character in increasing counts per line (triangle pattern)
#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    for (int line = 1; line <= 10; line++) {
        for (int count = 1; count <= line; count++) {
            cout << ch;
        }
        cout << endl;
    }

    return 0;
}
