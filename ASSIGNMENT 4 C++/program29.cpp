/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 29: Write a program to find the sum of digits of a given number.
 */

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long number;
    int sumOfDigits = 0;

    cout << "Enter an integer: ";
    cin >> number;

    long long temp = abs(number);

    while (temp > 0) {
        int digit = temp % 10;
        sumOfDigits += digit;
        temp /= 10;
    }

    cout << "The sum of digits of " << number << " is: " << sumOfDigits << endl;

    return 0;
}
