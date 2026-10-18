/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 26: Write a program to print the Fibonacci series up to N terms.
 */

#include <iostream>
using namespace std;

int main() {
    int numberOfTerms;
    long long firstTerm = 0, secondTerm = 1, nextTerm;

    cout << "Enter the number of terms: ";
    cin >> numberOfTerms;

    if (numberOfTerms <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    cout << "Fibonacci Series (" << numberOfTerms << " terms):" << endl;

    for (int i = 1; i <= numberOfTerms; ++i) {
        if (i == 1) {
            cout << firstTerm;
        } else if (i == 2) {
            cout << ", " << secondTerm;
        } else {
            nextTerm = firstTerm + secondTerm;
            firstTerm = secondTerm;
            secondTerm = nextTerm;
            cout << ", " << nextTerm;
        }
    }
    cout << endl;

    return 0;
}
