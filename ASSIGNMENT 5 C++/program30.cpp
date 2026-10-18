/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 30: Write a program to display the sum of series: 1³ + 2³ + 3³ + ... + N³.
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

    long long sumOfCubes = 0;
    cout << "Series: ";
    for (int i = 1; i <= n; ++i) {
        sumOfCubes += (1LL * i * i * i);
        cout << i << "^3" << (i == n ? "" : " + ");
    }

    cout << "\nSum of cubes = " << sumOfCubes << endl;

    return 0;
}
