/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 29: Write a program to display the sum of series: 1² + 2² + 3² + ... + N².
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

    long long sumOfSquares = 0;
    cout << "Series: ";
    for (int i = 1; i <= n; ++i) {
        sumOfSquares += (1LL * i * i);
        cout << i << "^2" << (i == n ? "" : " + ");
    }

    cout << "\nSum of squares = " << sumOfSquares << endl;

    return 0;
}
