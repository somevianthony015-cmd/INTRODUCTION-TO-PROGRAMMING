// Question 11: Random temperatures for 31 days, print all and average
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int DAYS = 31;
    int temperatures[DAYS];

    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < DAYS; i++) {
        temperatures[i] = 20 + rand() % (35 - 20 + 1); // 20 to 35
    }

    cout << "Temperatures for 31 days:\n";
    int sum = 0;
    for (int i = 0; i < DAYS; i++) {
        cout << "Day " << (i + 1) << ": " << temperatures[i] << " C" << endl;
        sum += temperatures[i];
    }

    double average = static_cast<double>(sum) / DAYS;
    cout << "\nAverage Temperature: " << average << " C" << endl;

    return 0;
}
