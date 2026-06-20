// Question 2: Menu driven program
#include <iostream>
#include <string>
using namespace std;

int main() {
    char choice;
    string name = "John Doe";
    string department = "Electrical Engineering";
    string level = "300 Level";
    string phone = "0501234567";

    do {
        cout << "\n----- MENU -----\n";
        cout << "V - Print Full Name\n";
        cout << "D - Print Department\n";
        cout << "L - Print Level\n";
        cout << "P - Print Phone Number\n";
        cout << "X - Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        choice = toupper(choice);

        switch (choice) {
            case 'V':
                cout << "Full Name: " << name << endl;
                break;
            case 'D':
                cout << "Department: " << department << endl;
                break;
            case 'L':
                cout << "Level: " << level << endl;
                break;
            case 'P':
                cout << "Phone Number: " << phone << endl;
                break;
            case 'X':
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 'X');

    return 0;
}
