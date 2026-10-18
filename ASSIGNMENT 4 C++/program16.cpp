/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 16: Write a program to print numbers from 1 to 10 using for loop.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 1 to 10 using a for loop:" << endl;

    for (int counter = 1; counter <= 10; ++counter) {
        cout << counter << " ";
    }
    cout << endl;

    return 0;
}
