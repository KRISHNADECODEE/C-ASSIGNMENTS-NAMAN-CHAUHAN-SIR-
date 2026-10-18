/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 01: Write a program to check whether a number is positive or negative.
 */

#include <iostream>
using namespace std;

int main() {
    double inputNumber;

    // Prompt user for input
    cout << "Enter a number: ";
    cin >> inputNumber;

    // Check condition using if-else ladder
    if (inputNumber > 0) {
        cout << inputNumber << " is a positive number." << endl;
    } else if (inputNumber < 0) {
        cout << inputNumber << " is a negative number." << endl;
    } else {
        cout << "The entered number is zero (neither positive nor negative)." << endl;
    }

    return 0;
}
