/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 11: Write a program to check if a string is palindrome using strrev().
 */

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

#ifndef _WIN32
char* strrev(char* str) {
    int i = 0, j = strlen(str) - 1;
    while (i < j) {
        swap(str[i], str[j]);
        i++;
        j--;
    }
    return str;
}
#endif

int main() {
    char original[100], copyStr[100];

    cout << "Enter a string: ";
    cin.getline(original, 100);

    // Duplicate original string before reversing
    strcpy(copyStr, original);

    // Reverse copyStr using strrev()
    strrev(copyStr);

    // Compare original and reversed string
    if (strcmp(original, copyStr) == 0) {
        cout << "\"" << original << "\" is a Palindrome string." << endl;
    } else {
        cout << "\"" << original << "\" is NOT a Palindrome string." << endl;
    }

    return 0;
}
