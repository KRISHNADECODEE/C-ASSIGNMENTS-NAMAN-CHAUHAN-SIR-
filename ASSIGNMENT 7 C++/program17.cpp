/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 17: Write a program to remove all vowels from a string using string functions.
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char inputString[200];
    char resultString[200] = "";
    const char* vowels = "aeiouAEIOU";

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    size_t len = strlen(inputString);
    int resultIndex = 0;

    for (size_t i = 0; i < len; ++i) {
        // strchr checks if current character is a vowel
        if (strchr(vowels, inputString[i]) == nullptr) {
            resultString[resultIndex++] = inputString[i];
        }
    }
    resultString[resultIndex] = '\0';

    cout << "Original String: " << inputString << endl;
    cout << "String after removing vowels: " << resultString << endl;

    return 0;
}
