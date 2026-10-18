/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 13: Write a program to find the absolute value of a number.
 */

#include <iostream>
using namespace std;

int main() {
    double number, absoluteValue;

    cout << "Enter a number: ";
    cin >> number;

    // Absolute value definition: |x| = -x if x < 0, else x
    if (number < 0) {
        absoluteValue = -number;
    } else {
        absoluteValue = number;
    }

    cout << "The absolute value of " << number << " is: " << absoluteValue << endl;

    return 0;
}
