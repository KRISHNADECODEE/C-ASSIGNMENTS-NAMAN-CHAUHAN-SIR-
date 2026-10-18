/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 09: Write a program to display day name based on day number (1-7) using switch.
 */

#include <iostream>
using namespace std;

int main() {
    int dayNumber;

    cout << "Enter day number (1 for Monday to 7 for Sunday): ";
    cin >> dayNumber;

    // Switch statement to map day number to day name
    switch (dayNumber) {
        case 1:
            cout << "Day 1 is Monday." << endl;
            break;
        case 2:
            cout << "Day 2 is Tuesday." << endl;
            break;
        case 3:
            cout << "Day 3 is Wednesday." << endl;
            break;
        case 4:
            cout << "Day 4 is Thursday." << endl;
            break;
        case 5:
            cout << "Day 5 is Friday." << endl;
            break;
        case 6:
            cout << "Day 6 is Saturday." << endl;
            break;
        case 7:
            cout << "Day 7 is Sunday." << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number between 1 and 7." << endl;
            break;
    }

    return 0;
}
