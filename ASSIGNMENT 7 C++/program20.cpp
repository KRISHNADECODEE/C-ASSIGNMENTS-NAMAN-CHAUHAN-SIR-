/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 20: Write a program to check whether two strings are anagrams using string functions.
 */

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

int main() {
    char str1[100], str2[100];
    char sorted1[100], sorted2[100];

    cout << "Enter first string: ";
    cin.getline(str1, 100);

    cout << "Enter second string: ";
    cin.getline(str2, 100);

    // If lengths differ, they cannot be anagrams
    if (strlen(str1) != strlen(str2)) {
        cout << "The strings are NOT anagrams (different lengths)." << endl;
        return 0;
    }

    strcpy(sorted1, str1);
    strcpy(sorted2, str2);

    int len = strlen(sorted1);
    sort(sorted1, sorted1 + len);
    sort(sorted2, sorted2 + len);

    // Compare sorted strings using strcmp()
    if (strcmp(sorted1, sorted2) == 0) {
        cout << "\"" << str1 << "\" and \"" << str2 << "\" are ANAGRAMS." << endl;
    } else {
        cout << "\"" << str1 << "\" and \"" << str2 << "\" are NOT anagrams." << endl;
    }

    return 0;
}
