/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 03: Write a program to find the largest of two numbers using if statement.
 */

#include <iostream>
using namespace std;

int main() {
    double firstNumber, secondNumber;

    // Input two numbers
    cout << "Enter the first number: ";
    cin >> firstNumber;
    cout << "Enter the second number: ";
    cin >> secondNumber;

    // Determine the largest number using if-else statement
    if (firstNumber > secondNumber) {
        cout << "The largest number is: " << firstNumber << endl;
    } else if (secondNumber > firstNumber) {
        cout << "The largest number is: " << secondNumber << endl;
    } else {
        cout << "Both numbers are equal (" << firstNumber << ")." << endl;
    }

    return 0;
}
