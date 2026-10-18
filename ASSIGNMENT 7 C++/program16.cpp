/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 16: Write a program to count the number of words in a string using strlen() and spaces.
 */

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char sentence[200];

    cout << "Enter a sentence: ";
    cin.getline(sentence, 200);

    size_t length = strlen(sentence);
    int wordCount = 0;
    bool inWord = false;

    for (size_t i = 0; i < length; ++i) {
        if (!isspace(sentence[i])) {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    cout << "Total number of words: " << wordCount << endl;

    return 0;
}
