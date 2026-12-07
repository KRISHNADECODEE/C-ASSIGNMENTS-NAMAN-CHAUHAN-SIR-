/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 09: Write a C++ function to swap two numbers using call-by-reference properties.
 */

#include <iostream>
using namespace std;

// Swaps two integers directly in caller's memory using reference parameters.
void swapNumbers(int &firstValue, int &secondValue) {
    int temporaryValue = firstValue;
    firstValue = secondValue;
    secondValue = temporaryValue;
}

int main() {
    int firstNumber, secondNumber;

    cout << "Enter two numbers (first second): ";
    cin >> firstNumber >> secondNumber;

    cout << "Before Swapping: first = " << firstNumber << ", second = " << secondNumber << endl;

    swapNumbers(firstNumber, secondNumber);

    cout << "After Swapping : first = " << firstNumber << ", second = " << secondNumber << endl;

    return 0;
}
