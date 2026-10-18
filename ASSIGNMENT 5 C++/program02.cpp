/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 02: Write a program to print numbers from 1 to 10, but stop at 7 using break.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 1 to 10 (stopping when reaching 7):" << endl;

    for (int number = 1; number <= 10; ++number) {
        if (number == 7) {
            break; // Stop and exit the loop when number is 7
        }
        cout << number << " ";
    }
    cout << endl;

    return 0;
}
