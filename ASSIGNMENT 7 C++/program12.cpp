/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 12: Write a program to find the first occurrence of a character in a string using strchr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[100];
    char target;

    cout << "Enter a string: ";
    cin.getline(text, 100);

    cout << "Enter character to find: ";
    cin >> target;

    // strchr() returns pointer to first occurrence
    char* pointer = strchr(text, target);

    if (pointer != nullptr) {
        int index = pointer - text;
        cout << "First occurrence of '" << target << "' found at index " << index << " (Position " << (index + 1) << ")." << endl;
    } else {
        cout << "Character '" << target << "' not found in the string." << endl;
    }

    return 0;
}
