/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 24: Write a program to display the multiplication tables from 1 to 10.
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Multiplication Tables from 1 to 10:" << endl;
    cout << "===================================" << endl;

    for (int i = 1; i <= 10; ++i) {
        cout << "\n--- Table of " << i << " ---" << endl;
        for (int j = 1; j <= 10; ++j) {
            cout << setw(2) << i << " x " << setw(2) << j << " = " << setw(3) << (i * j) << endl;
        }
    }

    return 0;
}
