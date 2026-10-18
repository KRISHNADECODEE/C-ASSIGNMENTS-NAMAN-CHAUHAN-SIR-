/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 04: Write a program to input two strings and check if they are equal using strcpy() and comparison.
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[100], secondString[100];
    char backupFirst[100], backupSecond[100];

    cout << "Enter first string: ";
    cin.getline(firstString, 100);
    cout << "Enter second string: ";
    cin.getline(secondString, 100);

    // Make local copies using strcpy()
    strcpy(backupFirst, firstString);
    strcpy(backupSecond, secondString);

    // Check equality character by character after copying
    bool areEqual = true;
    size_t len1 = strlen(backupFirst);
    size_t len2 = strlen(backupSecond);

    if (len1 != len2) {
        areEqual = false;
    } else {
        for (size_t i = 0; i < len1; ++i) {
            if (backupFirst[i] != backupSecond[i]) {
                areEqual = false;
                break;
            }
        }
    }

    if (areEqual) {
        cout << "Both strings are EQUAL." << endl;
    } else {
        cout << "Both strings are NOT EQUAL." << endl;
    }

    return 0;
}
