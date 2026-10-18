/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 11: Write a program to check whether a character is uppercase, lowercase, digit, or special character.
 */

#include <iostream>
using namespace std;

int main() {
    char character;

    cout << "Enter any character: ";
    cin >> character;

    // Identify character category based on ASCII ranges
    if (character >= 'A' && character <= 'Z') {
        cout << "'" << character << "' is an Uppercase Alphabet." << endl;
    } else if (character >= 'a' && character <= 'z') {
        cout << "'" << character << "' is a Lowercase Alphabet." << endl;
    } else if (character >= '0' && character <= '9') {
        cout << "'" << character << "' is a Numeric Digit." << endl;
    } else {
        cout << "'" << character << "' is a Special Character / Symbol." << endl;
    }

    return 0;
}
