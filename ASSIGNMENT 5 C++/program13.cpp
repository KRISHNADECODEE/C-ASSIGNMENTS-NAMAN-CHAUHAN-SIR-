/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 13: Write a program to find and print all prime numbers between 1 and N.
 */

#include <iostream>
using namespace std;

int main() {
    int limitN;
    cout << "Enter upper limit N: ";
    cin >> limitN;

    cout << "Prime numbers between 1 and " << limitN << " are:" << endl;

    for (int candidate = 2; candidate <= limitN; ++candidate) {
        bool isPrime = true;

        for (int divisor = 2; divisor * divisor <= candidate; ++divisor) {
            if (candidate % divisor == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << candidate << " ";
        }
    }
    cout << endl;

    return 0;
}
