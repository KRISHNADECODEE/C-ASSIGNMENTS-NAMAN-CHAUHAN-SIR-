/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 10: Write a program to multiply two matrices.
 */

#include <iostream>
using namespace std;

int main() {
    int r1, c1, r2, c2;

    cout << "Enter rows and columns of Matrix A: ";
    cin >> r1 >> c1;
    cout << "Enter rows and columns of Matrix B: ";
    cin >> r2 >> c2;

    if (c1 != r2) {
        cout << "Matrix multiplication not possible! Columns of A (" << c1 
             << ") must equal rows of B (" << r2 << ")." << endl;
        return 1;
    }

    int matA[50][50], matB[50][50], product[50][50] = {0};

    cout << "Enter elements of Matrix A:" << endl;
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c1; ++j) {
            cin >> matA[i][j];
        }
    }

    cout << "Enter elements of Matrix B:" << endl;
    for (int i = 0; i < r2; ++i) {
        for (int j = 0; j < c2; ++j) {
            cin >> matB[i][j];
        }
    }

    // Matrix Multiplication
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            product[i][j] = 0;
            for (int k = 0; k < c1; ++k) {
                product[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }

    cout << "Product Matrix (A x B):" << endl;
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            cout << product[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
