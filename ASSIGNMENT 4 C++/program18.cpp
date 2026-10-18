/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 18: Write a program to print even numbers from 1 to 50.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Even numbers between 1 and 50 are:" << endl;

    for (int number = 1; number <= 50; ++number) {
        if (number % 2 == 0) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
