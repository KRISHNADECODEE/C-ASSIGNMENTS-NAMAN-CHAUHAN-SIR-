/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 21: Write a program to print the sum of first N natural numbers.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    long long sumOfNumbers = 0;

    cout << "Enter a positive integer N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 1;
    }

    for (int i = 1; i <= n; ++i) {
        sumOfNumbers += i;
    }

    cout << "The sum of the first " << n << " natural numbers is: " << sumOfNumbers << endl;

    return 0;
}
