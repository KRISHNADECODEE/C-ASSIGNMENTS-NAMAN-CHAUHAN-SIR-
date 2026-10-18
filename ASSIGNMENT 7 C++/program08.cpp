/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 08: Write a program to check if two strings are equal (case-sensitive) using strcmp().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[100], secondString[100];

    cout << "Enter string 1: ";
    cin.getline(firstString, 100);

    cout << "Enter string 2: ";
    cin.getline(secondString, 100);

    if (strcmp(firstString, secondString) == 0) {
        cout << "Result: The strings are EQUAL (Case-Sensitive Match)." << endl;
    } else {
        cout << "Result: The strings are NOT equal (Case-Sensitive Mismatch)." << endl;
    }

    return 0;
}
