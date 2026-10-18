/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 12: Write a program to generate Fibonacci series using while loop.
 */

#include <iostream>
using namespace std;

int main() {
    int terms;
    cout << "Enter the number of terms: ";
    cin >> terms;

    if (terms <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long first = 0, second = 1;
    int count = 1;

    cout << "Fibonacci series up to " << terms << " terms:" << endl;

    while (count <= terms) {
        if (count == 1) {
            cout << first;
        } else if (count == 2) {
            cout << ", " << second;
        } else {
            long long next = first + second;
            cout << ", " << next;
            first = second;
            second = next;
        }
        count++;
    }
    cout << endl;

    return 0;
}
