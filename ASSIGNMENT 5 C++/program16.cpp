/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 16: Write a program to check whether a number is perfect number.
 */

#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 0;
    }

    // A perfect number equals the sum of its proper positive divisors
    long long sumOfDivisors = 0;
    for (long long i = 1; i <= number / 2; ++i) {
        if (number % i == 0) {
            sumOfDivisors += i;
        }
    }

    if (sumOfDivisors == number) {
        cout << number << " is a Perfect Number." << endl;
    } else {
        cout << number << " is NOT a Perfect Number." << endl;
    }

    return 0;
}
