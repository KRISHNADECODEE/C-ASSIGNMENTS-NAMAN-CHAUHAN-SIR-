/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 10: Write a program to display month name based on month number (1-12) using switch.
 */

#include <iostream>
using namespace std;

int main() {
    int monthNumber;

    cout << "Enter month number (1 - 12): ";
    cin >> monthNumber;

    // Switch statement to map month number to name
    switch (monthNumber) {
        case 1:
            cout << "Month 1 is January." << endl;
            break;
        case 2:
            cout << "Month 2 is February." << endl;
            break;
        case 3:
            cout << "Month 3 is March." << endl;
            break;
        case 4:
            cout << "Month 4 is April." << endl;
            break;
        case 5:
            cout << "Month 5 is May." << endl;
            break;
        case 6:
            cout << "Month 6 is June." << endl;
            break;
        case 7:
            cout << "Month 7 is July." << endl;
            break;
        case 8:
            cout << "Month 8 is August." << endl;
            break;
        case 9:
            cout << "Month 9 is September." << endl;
            break;
        case 10:
            cout << "Month 10 is October." << endl;
            break;
        case 11:
            cout << "Month 11 is November." << endl;
            break;
        case 12:
            cout << "Month 12 is December." << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number between 1 and 12." << endl;
            break;
    }

    return 0;
}
