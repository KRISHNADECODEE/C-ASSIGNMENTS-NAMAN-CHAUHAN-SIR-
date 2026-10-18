/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 19: Write a program to join multiple strings into one sentence using strcat().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int numberOfWords;
    cout << "Enter number of words to join: ";
    cin >> numberOfWords;

    char sentence[500] = "";
    char word[100];

    cout << "Enter " << numberOfWords << " words:" << endl;
    for (int i = 0; i < numberOfWords; ++i) {
        cin >> word;
        strcat(sentence, word);
        if (i < numberOfWords - 1) {
            strcat(sentence, " ");
        }
    }

    strcat(sentence, ".");

    cout << "\nCombined Sentence: " << sentence << endl;

    return 0;
}
