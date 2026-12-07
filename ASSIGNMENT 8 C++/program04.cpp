/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 04: Write a C++ function to copy a string from another string.
 */

#include <iostream>
using namespace std;

// Copies characters from source string into destination string safely.
void copyString(char destination[], const char source[], int maxBufferSize) {
    int index = 0;
    while (source[index] != '\0' && index < maxBufferSize - 1) {
        destination[index] = source[index];
        ++index;
    }
    destination[index] = '\0';
}

int main() {
    const int BUFFER_SIZE = 100;
    char sourceText[BUFFER_SIZE];
    char copiedText[BUFFER_SIZE];

    cout << "Enter source string: ";
    cin.getline(sourceText, BUFFER_SIZE);

    copyString(copiedText, sourceText, BUFFER_SIZE);

    cout << "Source String: \"" << sourceText << "\"" << endl;
    cout << "Copied String: \"" << copiedText << "\"" << endl;

    return 0;
}
