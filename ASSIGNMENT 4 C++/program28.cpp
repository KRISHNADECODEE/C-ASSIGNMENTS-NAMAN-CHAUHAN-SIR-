/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 28: Write a program to display all prime numbers between two given numbers.
 */

#include <iostream>
using namespace std;

int main() {
    int lowerLimit, upperLimit;

    cout << "Enter lower limit: ";
    cin >> lowerLimit;
    cout << "Enter upper limit: ";
    cin >> upperLimit;

    if (lowerLimit > upperLimit) {
        int temp = lowerLimit;
        lowerLimit = upperLimit;
        upperLimit = temp;
    }

    cout << "Prime numbers between " << lowerLimit << " and " << upperLimit << " are:" << endl;

    bool foundPrime = false;

    for (int num = lowerLimit; num <= upperLimit; ++num) {
        if (num <= 1) continue;

        bool isPrime = true;
        for (int divisor = 2; divisor * divisor <= num; ++divisor) {
            if (num % divisor == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
            foundPrime = true;
        }
    }

    if (!foundPrime) {
        cout << "No prime numbers found in this interval.";
    }
    cout << endl;

    return 0;
}
