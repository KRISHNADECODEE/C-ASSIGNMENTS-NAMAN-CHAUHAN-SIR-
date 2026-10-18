/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 24: Write a program to reverse a given number.
 */

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long originalNumber;
    long long reversedNumber = 0;

    cout << "Enter an integer: ";
    cin >> originalNumber;

    long long temp = abs(originalNumber);

    // Extract digits and construct reverse
    while (temp > 0) {
        int remainder = temp % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        temp /= 10;
    }

    // Preserve sign if negative
    if (originalNumber < 0) {
        reversedNumber = -reversedNumber;
    }

    cout << "Original Number: " << originalNumber << endl;
    cout << "Reversed Number: " << reversedNumber << endl;

    return 0;
}
