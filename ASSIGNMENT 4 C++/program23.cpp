/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 23: Write a program to print the sum of odd numbers between 1 and N.
 */

#include <iostream>
using namespace std;

int main() {
    int limitN;
    long long sumOdd = 0;

    cout << "Enter the upper limit N: ";
    cin >> limitN;

    if (limitN < 1) {
        cout << "There are no positive odd numbers up to " << limitN << "." << endl;
        return 0;
    }

    for (int i = 1; i <= limitN; ++i) {
        if (i % 2 != 0) {
            sumOdd += i;
        }
    }

    cout << "The sum of odd numbers between 1 and " << limitN << " is: " << sumOdd << endl;

    return 0;
}
