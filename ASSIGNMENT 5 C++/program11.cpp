/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 11: Write a program to calculate factorial of a number using while loop.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        int temp = number;
        unsigned long long factorial = 1;

        while (temp > 1) {
            factorial *= temp;
            temp--;
        }

        cout << "Factorial of " << number << " (" << number << "!) = " << factorial << endl;
    }

    return 0;
}
