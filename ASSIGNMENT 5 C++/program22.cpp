/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 22: Write a program to check whether a given number is Harshad number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 0) {
        cout << "Harshad numbers are positive integers." << endl;
        return 0;
    }

    int temp = number;
    int sumOfDigits = 0;

    while (temp > 0) {
        sumOfDigits += (temp % 10);
        temp /= 10;
    }

    // A Harshad number is divisible by the sum of its digits
    if (number % sumOfDigits == 0) {
        cout << number << " is a Harshad (Niven) number because it is divisible by " << sumOfDigits << "." << endl;
    } else {
        cout << number << " is NOT a Harshad number." << endl;
    }

    return 0;
}
