/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 20: Write a program to print reverse of a number and check if it’s palindrome.
 */

#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter an integer: ";
    cin >> number;

    long long original = number;
    long long reversedNum = 0;
    long long temp = (number < 0) ? -number : number;

    while (temp > 0) {
        reversedNum = reversedNum * 10 + (temp % 10);
        temp /= 10;
    }

    if (number < 0) {
        reversedNum = -reversedNum;
    }

    cout << "Reversed Number: " << reversedNum << endl;

    if (original >= 0 && original == reversedNum) {
        cout << original << " is a Palindrome number." << endl;
    } else {
        cout << original << " is NOT a Palindrome number." << endl;
    }

    return 0;
}
