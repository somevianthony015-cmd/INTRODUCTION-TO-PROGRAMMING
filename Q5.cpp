// Question 5: Print character n times based on user input
#include <iostream>
using namespace std;

int main() {
    char ch;
    int n;

    cout << "Enter a character: ";
    cin >> ch;
    cout << "Enter an integer: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << ch;
    }
    cout << endl;

    return 0;
}
