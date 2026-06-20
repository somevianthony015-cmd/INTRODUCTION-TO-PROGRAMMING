// Question 3: Print a character 10 times on the same line
#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    for (int i = 1; i <= 10; i++) {
        cout << ch;
    }
    cout << endl;

    return 0;
}
