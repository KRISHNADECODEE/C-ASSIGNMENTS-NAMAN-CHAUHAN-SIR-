/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 02: Write a program to check whether a number is even or odd.
 */

#include <iostream>
using namespace std;

int main() {
    int inputNumber;

    // Prompt user for input
    cout << "Enter an integer: ";
    cin >> inputNumber;

    // A number divisible by 2 with remainder 0 is even, otherwise odd
    if (inputNumber % 2 == 0) {
        cout << inputNumber << " is an even number." << endl;
    } else {
        cout << inputNumber << " is an odd number." << endl;
    }

    return 0;
}
