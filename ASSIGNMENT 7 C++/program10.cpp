/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 10: Write a program to reverse a string using strrev().
 */

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

// Provide portable strrev if not built-in on standard non-MSVC compilers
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
    char text[100];

    cout << "Enter a string to reverse: ";
    cin.getline(text, 100);

    cout << "Original String: " << text << endl;

    // Reverse string using strrev()
    strrev(text);

    cout << "Reversed String: " << text << endl;

    return 0;
}
