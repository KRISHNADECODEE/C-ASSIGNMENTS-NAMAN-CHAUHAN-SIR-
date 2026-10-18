/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 13: Write a program to find the last occurrence of a character in a string using strrchr().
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

    // strrchr() returns pointer to last occurrence
    char* pointer = strrchr(text, target);

    if (pointer != nullptr) {
        int index = pointer - text;
        cout << "Last occurrence of '" << target << "' found at index " << index << " (Position " << (index + 1) << ")." << endl;
    } else {
        cout << "Character '" << target << "' not found in the string." << endl;
    }

    return 0;
}
