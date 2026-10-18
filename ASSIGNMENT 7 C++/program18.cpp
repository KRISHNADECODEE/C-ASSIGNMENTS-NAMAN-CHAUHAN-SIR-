/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 18: Write a program to copy only first 5 characters of one string to another using strncpy().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char source[100];
    char destination[10] = {0};

    cout << "Enter a string (at least 5 characters): ";
    cin.getline(source, 100);

    // Copy first 5 characters using strncpy()
    strncpy(destination, source, 5);
    destination[5] = '\0'; // Explicitly null terminate

    cout << "Source String: " << source << endl;
    cout << "First 5 characters copied: " << destination << endl;

    return 0;
}
