/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 17: Write a program to print numbers from 10 to 1 using while loop.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 10 down to 1 using a while loop:" << endl;

    int counter = 10;
    while (counter >= 1) {
        cout << counter << " ";
        counter--; // Decrement counter
    }
    cout << endl;

    return 0;
}
