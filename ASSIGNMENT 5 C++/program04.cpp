/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 04: Write a program to display even numbers between 1 and 20, skipping multiples of 4 (continue).
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Even numbers between 1 and 20 (excluding multiples of 4):" << endl;

    for (int number = 1; number <= 20; ++number) {
        if (number % 2 != 0) {
            continue; // Skip odd numbers
        }
        if (number % 4 == 0) {
            continue; // Skip multiples of 4
        }
        cout << number << " ";
    }
    cout << endl;

    return 0;
}
