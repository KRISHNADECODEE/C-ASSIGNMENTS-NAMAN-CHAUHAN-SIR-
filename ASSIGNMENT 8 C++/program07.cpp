/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 07: Write a C++ function to find the sum of two matrix.
 */

#include <iostream>
using namespace std;

const int MAX_DIM = 10;

void inputMatrix(int matrix[][MAX_DIM], int rowCount, int colCount, char matrixLabel) {
    cout << "Enter elements of Matrix " << matrixLabel << " (" << rowCount << "x" << colCount << "):" << endl;
    for (int row = 0; row < rowCount; ++row) {
        for (int col = 0; col < colCount; ++col) {
            cin >> matrix[row][col];
        }
    }
}

void displayMatrix(const int matrix[][MAX_DIM], int rowCount, int colCount) {
    for (int row = 0; row < rowCount; ++row) {
        for (int col = 0; col < colCount; ++col) {
            cout << matrix[row][col] << "\t";
        }
        cout << endl;
    }
}

// Computes element-wise sum of matrixA and matrixB into sumMatrix.
void addMatrices(const int matrixA[][MAX_DIM], const int matrixB[][MAX_DIM],
                 int sumMatrix[][MAX_DIM], int rowCount, int colCount) {
    for (int row = 0; row < rowCount; ++row) {
        for (int col = 0; col < colCount; ++col) {
            sumMatrix[row][col] = matrixA[row][col] + matrixB[row][col];
        }
    }
}

int main() {
    int rowCount, colCount;

    cout << "Enter number of rows and columns (1-" << MAX_DIM << "): ";
    cin >> rowCount >> colCount;

    if (rowCount <= 0 || rowCount > MAX_DIM || colCount <= 0 || colCount > MAX_DIM) {
        cout << "Invalid matrix dimensions." << endl;
        return 1;
    }

    int matrixA[MAX_DIM][MAX_DIM];
    int matrixB[MAX_DIM][MAX_DIM];
    int sumMatrix[MAX_DIM][MAX_DIM];

    inputMatrix(matrixA, rowCount, colCount, 'A');
    inputMatrix(matrixB, rowCount, colCount, 'B');

    addMatrices(matrixA, matrixB, sumMatrix, rowCount, colCount);

    cout << "\nSum of Matrix A and Matrix B:" << endl;
    displayMatrix(sumMatrix, rowCount, colCount);

    return 0;
}
