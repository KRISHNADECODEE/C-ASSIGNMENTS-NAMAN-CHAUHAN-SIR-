/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 07: Write a program to compare two strings using strcmp().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[100], str2[100];

    cout << "Enter first string: ";
    cin.getline(str1, 100);

    cout << "Enter second string: ";
    cin.getline(str2, 100);

    int result = strcmp(str1, str2);

    if (result == 0) {
        cout << "Both strings are equal." << endl;
    } else if (result < 0) {
        cout << "\"" << str1 << "\" is lexicographically smaller than \"" << str2 << "\"" << endl;
    } else {
        cout << "\"" << str1 << "\" is lexicographically greater than \"" << str2 << "\"" << endl;
    }

    return 0;
}
