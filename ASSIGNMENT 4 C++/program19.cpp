/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 19: Write a program to print odd numbers from 1 to 50.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Odd numbers between 1 and 50 are:" << endl;

    for (int number = 1; number <= 50; ++number) {
        if (number % 2 != 0) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
