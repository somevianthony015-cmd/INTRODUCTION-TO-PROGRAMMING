// Question 7: Numbers from 1-100 whose quotient when divided by 5 is exactly 5
#include <iostream>
using namespace std;

int main() {
    cout << "Numbers from 1 to 100 whose quotient (integer division) by 5 equals 5:\n";
    for (int i = 1; i <= 100; i++) {
        if (i / 5 == 5) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
