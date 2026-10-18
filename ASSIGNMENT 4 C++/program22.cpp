/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 22: Write a program to print the sum of even numbers between 1 and N.
 */

#include <iostream>
using namespace std;

int main() {
    int limitN;
    long long sumEven = 0;

    cout << "Enter the upper limit N: ";
    cin >> limitN;

    if (limitN < 2) {
        cout << "There are no positive even numbers up to " << limitN << "." << endl;
        return 0;
    }

    for (int i = 1; i <= limitN; ++i) {
        if (i % 2 == 0) {
            sumEven += i;
        }
    }

    cout << "The sum of even numbers between 1 and " << limitN << " is: " << sumEven << endl;

    return 0;
}
