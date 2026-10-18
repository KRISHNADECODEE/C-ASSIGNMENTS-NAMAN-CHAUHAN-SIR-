/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 20: Write a program to print multiplication table of a given number.
 */

#include <iostream>
using namespace std;

int main() {
    int baseNumber;

    cout << "Enter a number to print its multiplication table: ";
    cin >> baseNumber;

    cout << "\nMultiplication Table of " << baseNumber << ":" << endl;
    cout << "--------------------------------" << endl;

    for (int step = 1; step <= 10; ++step) {
        cout << baseNumber << " x " << step << " = " << (baseNumber * step) << endl;
    }

    return 0;
}
