// Question 9: expandWord function
#include <iostream>
#include <cstring>
using namespace std;

void expandWord(char cWord[]) {
    int len = strlen(cWord);
    for (int i = 0; i < len; i++) {
        cout << cWord[i];
        if (i != len - 1) {
            cout << " ";
        }
    }
    cout << endl;
}

int main() {
    char word[100];
    cout << "Enter a word: ";
    cin >> word;

    expandWord(word);

    return 0;
}
