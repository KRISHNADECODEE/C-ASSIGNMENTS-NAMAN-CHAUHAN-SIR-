/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 10: Write a program to count positive numbers entered by the user until 0 is entered (break).
 */

#include <iostream>
using namespace std;

int main() {
    int value;
    int positiveCount = 0;

    cout << "Enter numbers (enter 0 to terminate):" << endl;

    while (true) {
        cin >> value;

        if (value == 0) {
            break; // Stop when 0 is entered
        }

        if (value > 0) {
            positiveCount++;
        }
    }

    cout << "Total positive numbers entered: " << positiveCount << endl;

    return 0;
}
