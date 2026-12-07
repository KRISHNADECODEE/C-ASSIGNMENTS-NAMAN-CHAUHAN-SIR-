/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 08: Write a C++ function to find out the sum of diagonal numbers in matrix.
 */

#include <iostream>
using namespace std;

const int MAX_ORDER = 10;

// Returns the sum of primary (main) diagonal elements: matrix[i][i].
int sumPrimaryDiagonal(const int matrix[][MAX_ORDER], int order) {
    int primarySum = 0;
    for (int index = 0; index < order; ++index) {
        primarySum += matrix[index][index];
    }
    return primarySum;
}

// Returns the sum of secondary (anti) diagonal elements: matrix[i][order - 1 - i].
int sumSecondaryDiagonal(const int matrix[][MAX_ORDER], int order) {
    int secondarySum = 0;
    for (int index = 0; index < order; ++index) {
        secondarySum += matrix[index][order - 1 - index];
    }
    return secondarySum;
}

// Returns the sum of all unique diagonal elements (avoiding double-counting center).
int sumUniqueDiagonals(const int matrix[][MAX_ORDER], int order) {
    int totalSum = sumPrimaryDiagonal(matrix, order) + sumSecondaryDiagonal(matrix, order);
    if (order % 2 != 0) {
        int centerIndex = order / 2;
        totalSum -= matrix[centerIndex][centerIndex];
    }
    return totalSum;
}

int main() {
    int order;

    cout << "Enter order of square matrix (1-" << MAX_ORDER << "): ";
    cin >> order;

    if (order <= 0 || order > MAX_ORDER) {
        cout << "Invalid square matrix order." << endl;
        return 1;
    }

    int matrix[MAX_ORDER][MAX_ORDER];
    cout << "Enter elements of " << order << "x" << order << " matrix:" << endl;
    for (int row = 0; row < order; ++row) {
        for (int col = 0; col < order; ++col) {
            cin >> matrix[row][col];
        }
    }

    cout << "Primary Diagonal Sum   : " << sumPrimaryDiagonal(matrix, order) << endl;
    cout << "Secondary Diagonal Sum : " << sumSecondaryDiagonal(matrix, order) << endl;
    cout << "Total Unique Diagonals : " << sumUniqueDiagonals(matrix, order) << endl;

    return 0;
}
