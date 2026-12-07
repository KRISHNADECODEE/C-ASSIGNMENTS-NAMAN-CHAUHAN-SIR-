/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 05: Write a C++ function to find out the number of words in a string.
 */

#include <iostream>
#include <cctype>
using namespace std;

// Counts words separated by any whitespace characters.
int countWords(const char sentence[]) {
    int wordCount = 0;
    bool insideWord = false;

    for (int index = 0; sentence[index] != '\0'; ++index) {
        unsigned char currentChar = static_cast<unsigned char>(sentence[index]);
        if (isspace(currentChar)) {
            insideWord = false;
        } else if (!insideWord) {
            insideWord = true;
            ++wordCount;
        }
    }

    return wordCount;
}

int main() {
    const int BUFFER_SIZE = 200;
    char inputSentence[BUFFER_SIZE];

    cout << "Enter a string/sentence: ";
    cin.getline(inputSentence, BUFFER_SIZE);

    int totalWords = countWords(inputSentence);

    cout << "Total number of words in \"" << inputSentence << "\": " << totalWords << endl;

    return 0;
}
