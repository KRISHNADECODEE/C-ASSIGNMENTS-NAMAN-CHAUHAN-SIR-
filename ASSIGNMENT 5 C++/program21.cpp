/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 21: Write a program to find the sum of all even and odd digits in a given number.
 */

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long number;
    cout << "Enter an integer: ";
    cin >> number;

    long long temp = abs(number);
    int evenSum = 0;
    int oddSum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        if (digit % 2 == 0) {
            evenSum += digit;
        } else {
            oddSum += digit;
        }
        temp /= 10;
    }

    cout << "For the number " << number << ":" << endl;
    cout << "Sum of even digits: " << evenSum << endl;
    cout << "Sum of odd digits: " << oddSum << endl;

    return 0;
}
