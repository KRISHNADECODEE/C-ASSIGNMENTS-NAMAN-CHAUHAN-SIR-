/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 27: Write a program to check whether a number is prime.
 */

#include <iostream>
using namespace std;

int main() {
    int candidateNumber;
    bool isPrime = true;

    cout << "Enter an integer: ";
    cin >> candidateNumber;

    // Numbers less than or equal to 1 are not prime
    if (candidateNumber <= 1) {
        isPrime = false;
    } else {
        // Test divisibility up to square root of candidateNumber
        for (int divisor = 2; divisor * divisor <= candidateNumber; ++divisor) {
            if (candidateNumber % divisor == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << candidateNumber << " is a Prime number." << endl;
    } else {
        cout << candidateNumber << " is NOT a Prime number." << endl;
    }

    return 0;
}
