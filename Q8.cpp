// Question 8: Simulate coin tossing 20 times using random 0/1
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    cout << "Coin Toss Simulation (0 = Heads, 1 = Tails):\n";
    for (int i = 1; i <= 20; i++) {
        int toss = rand() % 2;
        cout << "Toss " << i << ": " << toss
             << (toss == 0 ? " (Heads)" : " (Tails)") << endl;
    }

    return 0;
}
