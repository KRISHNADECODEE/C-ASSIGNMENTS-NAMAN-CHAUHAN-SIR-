/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 28: Write a program to display the sum of series: 1 + 2 + 3 + ... + N.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter value of N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long sum = 0;
    cout << "Series: ";
    for (int i = 1; i <= n; ++i) {
        sum += i;
        cout << i << (i == n ? "" : " + ");
    }

    cout << "\nTotal Sum = " << sum << endl;

    return 0;
}
