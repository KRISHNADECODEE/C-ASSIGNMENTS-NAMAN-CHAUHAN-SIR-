/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 02: Write a C++ function to print the Fibonacci series.
 */

#include <iostream>
using namespace std;

// Prints the first totalTerms numbers of the Fibonacci sequence.
void printFibonacciSeries(int totalTerms) {
    if (totalTerms <= 0) {
        cout << "Please enter a positive number of terms." << endl;
        return;
    }

    long long firstTerm = 0;
    long long secondTerm = 1;

    cout << "Fibonacci Series (" << totalTerms << " terms): ";
    for (int termIndex = 1; termIndex <= totalTerms; ++termIndex) {
        cout << firstTerm << (termIndex == totalTerms ? "" : " ");
        long long nextTerm = firstTerm + secondTerm;
        firstTerm = secondTerm;
        secondTerm = nextTerm;
    }
    cout << endl;
}

int main() {
    int termCount;

    cout << "Enter the number of terms for Fibonacci series: ";
    cin >> termCount;

    printFibonacciSeries(termCount);

    return 0;
}
