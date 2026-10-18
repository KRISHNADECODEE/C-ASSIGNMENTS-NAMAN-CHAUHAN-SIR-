/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 06: Write a program to check if a number is prime, terminate loop early using break.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    bool isPrime = true;

    if (number <= 1) {
        isPrime = false;
    } else {
        for (int divisor = 2; divisor * divisor <= number; ++divisor) {
            if (number % divisor == 0) {
                isPrime = false;
                break; // Early termination as factor found
            }
        }
    }

    if (isPrime) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}
