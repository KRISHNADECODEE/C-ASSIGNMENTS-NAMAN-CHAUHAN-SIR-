/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 27: Write a program to find GCD of two numbers using loops.
 */

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;

    int a = num1, b = num2;

    // Euclidean algorithm using a while loop
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    cout << "The GCD (HCF) of " << num1 << " and " << num2 << " is: " << a << endl;

    return 0;
}
