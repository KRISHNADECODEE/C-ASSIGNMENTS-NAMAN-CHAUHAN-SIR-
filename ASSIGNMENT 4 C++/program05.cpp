/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 05: Write a program to check whether a year is a leap year.
 */

#include <iostream>
using namespace std;

int main() {
    int year;

    cout << "Enter a year (e.g., 2024): ";
    cin >> year;

    // A year is a leap year if:
    // 1. It is divisible by 400, OR
    // 2. It is divisible by 4 but NOT divisible by 100
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        cout << year << " is a Leap Year." << endl;
    } else {
        cout << year << " is not a Leap Year." << endl;
    }

    return 0;
}
