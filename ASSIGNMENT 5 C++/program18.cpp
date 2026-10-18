/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 18: Write a program to check whether a number is strong number.
 */

#include <iostream>
using namespace std;

// Helper function to calculate factorial of a single digit
int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    return fact;
}

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    int temp = number;
    long long sumOfFactorials = 0;

    // Strong number: sum of factorials of digits equals the number
    while (temp > 0) {
        int digit = temp % 10;
        sumOfFactorials += factorial(digit);
        temp /= 10;
    }

    if (sumOfFactorials == number && number > 0) {
        cout << number << " is a Strong Number." << endl;
    } else {
        cout << number << " is NOT a Strong Number." << endl;
    }

    return 0;
}
