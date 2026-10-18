/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 08: Write a program to add two matrices.
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter matrix dimensions (rows and columns): ";
    cin >> rows >> cols;

    int matA[50][50], matB[50][50], sumMatrix[50][50];

    cout << "Enter elements of Matrix A:" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matA[i][j];
        }
    }

    cout << "Enter elements of Matrix B:" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matB[i][j];
        }
    }

    // Matrix Addition
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            sumMatrix[i][j] = matA[i][j] + matB[i][j];
        }
    }

    cout << "Result of Matrix Addition (A + B):" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << sumMatrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
