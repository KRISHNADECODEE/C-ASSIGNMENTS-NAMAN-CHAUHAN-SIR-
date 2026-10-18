/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 01: Write a program to print numbers from 1 to 10, but skip 5 using continue.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 1 to 10 (skipping 5):" << endl;

    for (int number = 1; number <= 10; ++number) {
        if (number == 5) {
            continue; // Skip the iteration when number is 5
        }
        cout << number << " ";
    }
    cout << endl;

    return 0;
}
