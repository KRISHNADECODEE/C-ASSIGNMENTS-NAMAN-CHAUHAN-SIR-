/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 01: Write a C++ function to find a prime number.
 */

#include <iostream>
using namespace std;

// Checks whether the given integer is a prime number.
bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }
    if (number == 2) {
        return true;
    }
    if (number % 2 == 0) {
        return false;
    }

    // Check odd divisors up to sqrt(number) without overflow.
    for (int divisor = 3; divisor <= number / divisor; divisor += 2) {
        if (number % divisor == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int inputNumber;

    cout << "Enter an integer to check for prime: ";
    cin >> inputNumber;

    if (isPrime(inputNumber)) {
        cout << inputNumber << " is a Prime number." << endl;
    } else {
        cout << inputNumber << " is NOT a Prime number." << endl;
    }

    return 0;
}
