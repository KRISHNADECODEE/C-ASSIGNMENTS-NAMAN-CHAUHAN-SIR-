/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 14: Write a program to check whether a given number is Armstrong or not.
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int originalNumber;
    cout << "Enter a positive integer: ";
    cin >> originalNumber;

    if (originalNumber < 0) {
        cout << "Negative numbers cannot be Armstrong numbers." << endl;
        return 0;
    }

    // Count number of digits
    int temp = originalNumber;
    int digitCount = 0;
    while (temp > 0) {
        digitCount++;
        temp /= 10;
    }

    // Compute sum of power of each digit
    temp = originalNumber;
    long long sumOfPowers = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sumOfPowers += round(pow(digit, digitCount));
        temp /= 10;
    }

    if (sumOfPowers == originalNumber) {
        cout << originalNumber << " is an Armstrong number." << endl;
    } else {
        cout << originalNumber << " is NOT an Armstrong number." << endl;
    }

    return 0;
}
