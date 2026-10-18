/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 25: Write a program to print prime factors of a given number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 1) {
        cout << "No prime factors exist for " << number << "." << endl;
        return 0;
    }

    cout << "Prime factors of " << number << " are: ";

    // Factor out 2s
    while (number % 2 == 0) {
        cout << 2 << " ";
        number /= 2;
    }

    // Factor out odd numbers
    for (int divisor = 3; divisor * divisor <= number; divisor += 2) {
        while (number % divisor == 0) {
            cout << divisor << " ";
            number /= divisor;
        }
    }

    // Remaining prime
    if (number > 2) {
        cout << number;
    }
    cout << endl;

    return 0;
}
