/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 30: Write a program to check whether a given number is a palindrome.
 */

#include <iostream>
using namespace std;

int main() {
    long long originalNumber;
    long long reversedNumber = 0;

    cout << "Enter an integer: ";
    cin >> originalNumber;

    // Negative numbers are not palindromes due to leading negative sign
    if (originalNumber < 0) {
        cout << originalNumber << " is NOT a palindrome (negative numbers cannot be palindromes)." << endl;
        return 0;
    }

    long long temp = originalNumber;

    while (temp > 0) {
        int remainder = temp % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        temp /= 10;
    }

    if (originalNumber == reversedNumber) {
        cout << originalNumber << " is a Palindrome number." << endl;
    } else {
        cout << originalNumber << " is NOT a Palindrome number." << endl;
    }

    return 0;
}
