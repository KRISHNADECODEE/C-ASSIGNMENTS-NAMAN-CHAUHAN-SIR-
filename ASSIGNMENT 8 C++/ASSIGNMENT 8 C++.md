# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-08: Functions and OOPs Concepts in C++
**Comprehensive Implementation and Execution Report**

---

### Objectives
- To be familiar with the syntax and structure of modular C++ programming.
- To implement reusable functions for mathematical, array, matrix, and string algorithms.
- To master core Object-Oriented Programming (OOP) principles: Classes & Objects, Encapsulation, Single Inheritance, Function Overloading, and Abstraction via pure virtual functions.

---

## Task Summary Table

| No. | File Name | Program Description | Key Concepts Demonstrated |
|:---:|:---|:---|:---|
| 01 | `program01.cpp` | Write a C++ function to find a prime number | Functions, Trial Division up to sqrt(N) |
| 02 | `program02.cpp` | Write a C++ function to print the Fibonacci series | Functions, Iterative Sequence Generation |
| 03 | `program03.cpp` | Write a C++ function to apply the bubble sort technique on an array | Functions, 1D Arrays, Bubble Sort |
| 04 | `program04.cpp` | Write a C++ function to copy a string from another string | Functions, C-Style Strings, Null Termination |
| 05 | `program05.cpp` | Write a C++ function to find out the number of words in a string | Functions, C-Style Strings, State Machine |
| 06 | `program06.cpp` | Write a C++ function to search an element using a binary search technique | Functions, 1D Arrays, Binary Search |
| 07 | `program07.cpp` | Write a C++ function to find the sum of two matrices | Functions, 2D Arrays, Matrix Addition |
| 08 | `program08.cpp` | Write a C++ function to find out the sum of diagonal numbers in matrix | Functions, 2D Arrays, Diagonal Traversal |
| 09 | `program09.cpp` | Write a C++ function to swap two numbers using call-by-reference properties | Functions, Reference Parameters (`&`) |
| 10 | `program10.cpp` | Define a class Student with name, roll_no, and marks using member functions | Classes & Objects, Member Functions |
| 11 | `program11.cpp` | Define a class Car with brand and price; create multiple objects and display info | Classes, Multiple Objects, Pointers Array |
| 12 | `program12.cpp` | Demonstrate encapsulation using a class BankAccount (private balance, deposit/withdraw) | Encapsulation, Access Specifiers, Validation |
| 13 | `program13.cpp` | Demonstrate single inheritance with base class Person and derived class Student | Single Inheritance (`public Person`) |
| 14 | `program14.cpp` | Demonstrate function overloading using Calculator::add(int, int) and add(double, double) | Compile-Time Polymorphism, Function Overloading |
| 15 | `program15.cpp` | Demonstrate abstraction using abstract class Shape with pure virtual area() | Abstraction, Pure Virtual Functions, Polymorphism |

---

## Detailed Task Documentation

### Task 01: Write a C++ function to find a prime number

- **File:** [`program01.cpp`](./program01.cpp)
- **Concepts:** Functions, Trial Division up to sqrt(N)
- **Implementation Logic:** Check `<= 1` as non-prime and `2` as prime; test odd divisors from `3` up to `number / divisor`.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 01: Write a C++ function to find a prime number.
 */

#include <iostream>
using namespace std;

// Checks whether the given integer is a prime number.
bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }
    if (number == 2) {
        return true;
    }
    if (number % 2 == 0) {
        return false;
    }

    // Check odd divisors up to sqrt(number) without overflow.
    for (int divisor = 3; divisor <= number / divisor; divisor += 2) {
        if (number % divisor == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int inputNumber;

    cout << "Enter an integer to check for prime: ";
    cin >> inputNumber;

    if (isPrime(inputNumber)) {
        cout << inputNumber << " is a Prime number." << endl;
    } else {
        cout << inputNumber << " is NOT a Prime number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 29
Output:
Enter an integer to check for prime: 29
29 is a Prime number.
```

---

### Task 02: Write a C++ function to print the Fibonacci series

- **File:** [`program02.cpp`](./program02.cpp)
- **Concepts:** Functions, Iterative Sequence Generation
- **Implementation Logic:** Validate `totalTerms > 0` and iteratively update `firstTerm` and `secondTerm` using `long long`.

#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: 8
Output:
Enter the number of terms for Fibonacci series: 8
Fibonacci Series (8 terms): 0 1 1 2 3 5 8 13
```

---

### Task 03: Write a C++ function to apply the bubble sort technique on an array

- **File:** [`program03.cpp`](./program03.cpp)
- **Concepts:** Functions, 1D Arrays, Bubble Sort
- **Implementation Logic:** Perform adjacent comparisons across passes with an early-exit `swappedInPass` flag.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 03: Write a C++ function to apply the bubble sort technique on an array.
 */

#include <iostream>
using namespace std;

// Sorts the integer array in ascending order using Bubble Sort.
void bubbleSort(int numbers[], int elementCount) {
    for (int pass = 0; pass < elementCount - 1; ++pass) {
        bool swappedInPass = false;

        for (int index = 0; index < elementCount - pass - 1; ++index) {
            if (numbers[index] > numbers[index + 1]) {
                int tempValue = numbers[index];
                numbers[index] = numbers[index + 1];
                numbers[index + 1] = tempValue;
                swappedInPass = true;
            }
        }

        // Stop early if array is already sorted.
        if (!swappedInPass) {
            break;
        }
    }
}

void displayArray(const int numbers[], int elementCount) {
    for (int index = 0; index < elementCount; ++index) {
        cout << numbers[index] << " ";
    }
    cout << endl;
}

int main() {
    const int MAX_SIZE = 100;
    int elementCount;

    cout << "Enter number of elements (1-" << MAX_SIZE << "): ";
    cin >> elementCount;

    if (elementCount <= 0 || elementCount > MAX_SIZE) {
        cout << "Invalid array size." << endl;
        return 1;
    }

    int numbers[MAX_SIZE];
    cout << "Enter " << elementCount << " integer elements:" << endl;
    for (int index = 0; index < elementCount; ++index) {
        cin >> numbers[index];
    }

    cout << "Array before Bubble Sort: ";
    displayArray(numbers, elementCount);

    bubbleSort(numbers, elementCount);

    cout << "Array after Bubble Sort (Ascending): ";
    displayArray(numbers, elementCount);

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
64 25 12 22 11
Output:
Enter number of elements (1-100): 5
Enter 5 integer elements:
64 25 12 22 11
Array before Bubble Sort: 64 25 12 22 11 
Array after Bubble Sort (Ascending): 11 12 22 25 64 
```

---

### Task 04: Write a C++ function to copy a string from another string

- **File:** [`program04.cpp`](./program04.cpp)
- **Concepts:** Functions, C-Style Strings, Null Termination
- **Implementation Logic:** Copy characters sequentially up to `maxBufferSize - 1` and append `'\0'`.

#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: COER University Roorkee
Output:
Enter source string: COER University Roorkee
Source String: "COER University Roorkee"
Copied String: "COER University Roorkee" 
```

---

### Task 05: Write a C++ function to find out the number of words in a string

- **File:** [`program05.cpp`](./program05.cpp)
- **Concepts:** Functions, C-Style Strings, State Machine
- **Implementation Logic:** Track transitions from whitespace to non-whitespace with an `insideWord` boolean.

#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input:   Welcome   to COER University  C++ Lab  
Output:
Enter a string/sentence:   Welcome   to COER University  C++ Lab  
Total number of words in "  Welcome   to COER University  C++ Lab  ": 6
```

---

### Task 06: Write a C++ function to search an element using a binary search technique

- **File:** [`program06.cpp`](./program06.cpp)
- **Concepts:** Functions, 1D Arrays, Binary Search
- **Implementation Logic:** Verify ascending order first, then bisect `[lowIndex, highIndex]` iteratively.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 06: Write a C++ function to search an element using a binary search technique.
 */

#include <iostream>
using namespace std;

// Checks whether the input array is sorted in non-decreasing order.
bool isSortedAscending(const int numbers[], int elementCount) {
    for (int index = 1; index < elementCount; ++index) {
        if (numbers[index] < numbers[index - 1]) {
            return false;
        }
    }
    return true;
}

// Performs binary search and returns the 0-based index if found, else -1.
int binarySearch(const int sortedNumbers[], int elementCount, int targetValue) {
    int lowIndex = 0;
    int highIndex = elementCount - 1;

    while (lowIndex <= highIndex) {
        int midIndex = lowIndex + (highIndex - lowIndex) / 2;

        if (sortedNumbers[midIndex] == targetValue) {
            return midIndex;
        } else if (sortedNumbers[midIndex] < targetValue) {
            lowIndex = midIndex + 1;
        } else {
            highIndex = midIndex - 1;
        }
    }

    return -1;
}

int main() {
    const int MAX_SIZE = 100;
    int elementCount;

    cout << "Enter number of elements (1-" << MAX_SIZE << "): ";
    cin >> elementCount;

    if (elementCount <= 0 || elementCount > MAX_SIZE) {
        cout << "Invalid array size." << endl;
        return 1;
    }

    int sortedNumbers[MAX_SIZE];
    cout << "Enter " << elementCount << " elements sorted in ascending order:" << endl;
    for (int index = 0; index < elementCount; ++index) {
        cin >> sortedNumbers[index];
    }

    if (!isSortedAscending(sortedNumbers, elementCount)) {
        cout << "Error: Binary search requires the input array to be sorted in ascending order." << endl;
        return 1;
    }

    int targetValue;
    cout << "Enter element to search: ";
    cin >> targetValue;

    int foundIndex = binarySearch(sortedNumbers, elementCount, targetValue);

    if (foundIndex != -1) {
        cout << "Element " << targetValue << " found at index " << foundIndex
             << " (Position " << (foundIndex + 1) << ")." << endl;
    } else {
        cout << "Element " << targetValue << " was not found in the array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 6
10 20 35 45 60 75
45
Output:
Enter number of elements (1-100): 6
Enter 6 elements sorted in ascending order:
10 20 35 45 60 75
Enter element to search: 45
Element 45 found at index 3 (Position 4).
```

---

### Task 07: Write a C++ function to find the sum of two matrices

- **File:** [`program07.cpp`](./program07.cpp)
- **Concepts:** Functions, 2D Arrays, Matrix Addition
- **Implementation Logic:** Add corresponding entries `matrixA[row][col] + matrixB[row][col]` into `sumMatrix`.

#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: 2 2
1 2
3 4
5 6
7 8
Output:
Enter number of rows and columns (1-10): 2 2
Enter elements of Matrix A (2x2):
1 2
3 4
Enter elements of Matrix B (2x2):
5 6
7 8

Sum of Matrix A and Matrix B:
6	8	
10	12	
```

---

### Task 08: Write a C++ function to find out the sum of diagonal numbers in matrix

- **File:** [`program08.cpp`](./program08.cpp)
- **Concepts:** Functions, 2D Arrays, Diagonal Traversal
- **Implementation Logic:** Compute primary diagonal (`[i][i]`), secondary diagonal (`[i][n-1-i]`), and unique diagonal sum.

#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: 3
1 2 3
4 5 6
7 8 9
Output:
Enter order of square matrix (1-10): 3
Enter elements of 3x3 matrix:
1 2 3
4 5 6
7 8 9
Primary Diagonal Sum   : 15
Secondary Diagonal Sum : 15
Total Unique Diagonals : 25
```

---

### Task 09: Write a C++ function to swap two numbers using call-by-reference properties

- **File:** [`program09.cpp`](./program09.cpp)
- **Concepts:** Functions, Reference Parameters (`&`)
- **Implementation Logic:** Modify caller arguments directly in place via `int &firstValue, int &secondValue`.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 09: Write a C++ function to swap two numbers using call-by-reference properties.
 */

#include <iostream>
using namespace std;

// Swaps two integers directly in caller's memory using reference parameters.
void swapNumbers(int &firstValue, int &secondValue) {
    int temporaryValue = firstValue;
    firstValue = secondValue;
    secondValue = temporaryValue;
}

int main() {
    int firstNumber, secondNumber;

    cout << "Enter two numbers (first second): ";
    cin >> firstNumber >> secondNumber;

    cout << "Before Swapping: first = " << firstNumber << ", second = " << secondNumber << endl;

    swapNumbers(firstNumber, secondNumber);

    cout << "After Swapping : first = " << firstNumber << ", second = " << secondNumber << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 15 42
Output:
Enter two numbers (first second): 15 42
Before Swapping: first = 15, second = 42
After Swapping : first = 42, second = 15
```

---

### Task 10: Define a class Student with name, roll_no, and marks using member functions

- **File:** [`program10.cpp`](./program10.cpp)
- **Concepts:** Classes & Objects, Member Functions
- **Implementation Logic:** Encapsulate student fields privately and expose `inputDetails()` and `displayDetails()`.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 10: Write a program to define a class Student with data members name, roll_no, and marks.
 *             Use member functions to input and display the details of the student.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    string name;
    int roll_no;
    float marks;

public:
    void inputDetails() {
        cout << "Enter Student Name: ";
        getline(cin >> ws, name);

        cout << "Enter Roll Number: ";
        cin >> roll_no;

        cout << "Enter Marks (out of 100): ";
        cin >> marks;
    }

    void displayDetails() const {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name        : " << name << endl;
        cout << "Roll Number : " << roll_no << endl;
        cout << fixed << setprecision(2);
        cout << "Marks       : " << marks << endl;
    }
};

int main() {
    Student studentRecord;

    studentRecord.inputDetails();
    studentRecord.displayDetails();

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Aarav Sharma
101
89.5
Output:
Enter Student Name: Aarav Sharma
Enter Roll Number: 101
Enter Marks (out of 100): 89.5

--- Student Details ---
Name        : Aarav Sharma
Roll Number : 101
Marks       : 89.50
```

---

### Task 11: Define a class Car with brand and price; create multiple objects and display info

- **File:** [`program11.cpp`](./program11.cpp)
- **Concepts:** Classes, Multiple Objects, Pointers Array
- **Implementation Logic:** Instantiate `firstCar`, `secondCar`, `thirdCar` and invoke member methods on each.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 11: Write a program to define a class Car with members brand and price.
 *             Create multiple objects of the class and display their information.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    void inputInfo(int carIndex) {
        cout << "Enter brand of Car " << carIndex << ": ";
        getline(cin >> ws, brand);

        cout << "Enter price of Car " << carIndex << " (in INR): ";
        cin >> price;
    }

    void displayInfo(int carIndex) const {
        cout << fixed << setprecision(2);
        cout << "Car " << carIndex << " -> Brand: " << brand
             << " | Price: Rs. " << price << endl;
    }
};

int main() {
    Car firstCar, secondCar, thirdCar;
    Car* carObjects[3] = { &firstCar, &secondCar, &thirdCar };

    for (int index = 0; index < 3; ++index) {
        carObjects[index]->inputInfo(index + 1);
    }

    cout << "\n--- Car Inventory Information ---" << endl;
    for (int index = 0; index < 3; ++index) {
        carObjects[index]->displayInfo(index + 1);
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Tata Nexon / 950000, Maruti Swift / 720000, Hyundai Creta / 1250000
Output:
--- Car Inventory Information ---
Car 1 -> Brand: Tata Nexon | Price: Rs. 950000.00
Car 2 -> Brand: Maruti Swift | Price: Rs. 720000.00
Car 3 -> Brand: Hyundai Creta | Price: Rs. 1250000.00
```

---

### Task 12: Demonstrate encapsulation using a class BankAccount (private balance, deposit/withdraw)

- **File:** [`program12.cpp`](./program12.cpp)
- **Concepts:** Encapsulation, Access Specifiers, Validation
- **Implementation Logic:** Keep `balance` private and guard `deposit()` and `withdraw()` against negative amounts or overdrafts.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 12: Write a program to demonstrate encapsulation using a class BankAccount.
 *             Keep balance as a private data member and provide public functions
 *             deposit() and withdraw() to modify it safely.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    BankAccount(const string &holderName, double initialBalance) {
        accountHolder = holderName;
        // Prevent invalid negative starting balance.
        balance = (initialBalance >= 0.0) ? initialBalance : 0.0;
    }

    void deposit(double amount) {
        if (amount <= 0.0) {
            cout << "Deposit rejected: Amount must be greater than zero." << endl;
            return;
        }
        balance += amount;
        cout << fixed << setprecision(2);
        cout << "Deposited Rs. " << amount << ". Updated Balance: Rs. " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount <= 0.0) {
            cout << "Withdrawal rejected: Amount must be greater than zero." << endl;
            return;
        }
        if (amount > balance) {
            cout << "Withdrawal rejected: Insufficient balance (Available: Rs. "
                 << fixed << setprecision(2) << balance << ")." << endl;
            return;
        }
        balance -= amount;
        cout << fixed << setprecision(2);
        cout << "Withdrawn Rs. " << amount << ". Remaining Balance: Rs. " << balance << endl;
    }

    double getBalance() const {
        return balance;
    }

    void displayAccountSummary() const {
        cout << fixed << setprecision(2);
        cout << "Account Holder: " << accountHolder << " | Current Balance: Rs. " << balance << endl;
    }
};

int main() {
    string holderName;
    double openingBalance;

    cout << "Enter Account Holder Name: ";
    getline(cin >> ws, holderName);
    cout << "Enter Initial Balance (Rs.): ";
    cin >> openingBalance;

    BankAccount account(holderName, openingBalance);

    int choice;
    do {
        cout << "\n--- Bank Account Menu ---" << endl;
        cout << "1. Deposit Amount\n2. Withdraw Amount\n3. View Balance\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        double amount = 0.0;
        switch (choice) {
            case 1:
                cout << "Enter deposit amount: ";
                cin >> amount;
                account.deposit(amount);
                break;
            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;
            case 3:
                account.displayAccountSummary();
                break;
            case 4:
                cout << "Exiting Bank Account session." << endl;
                break;
            default:
                cout << "Invalid choice. Please select 1-4." << endl;
        }
    } while (choice != 4);

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Priya Verma, Initial 5000 -> Deposit 2500 -> Withdraw 1500 -> Withdraw 8000 -> View -> Exit
Output:
Deposited Rs. 2500.00. Updated Balance: Rs. 7500.00
Withdrawn Rs. 1500.00. Remaining Balance: Rs. 6000.00
Withdrawal rejected: Insufficient balance (Available: Rs. 6000.00).
Account Holder: Priya Verma | Current Balance: Rs. 6000.00
Exiting Bank Account session.
```

---

### Task 13: Demonstrate single inheritance with base class Person and derived class Student

- **File:** [`program13.cpp`](./program13.cpp)
- **Concepts:** Single Inheritance (`public Person`)
- **Implementation Logic:** Inherit `name` and `age` from `Person`, extend with `marks` in `Student`, and reuse base methods.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 13: Write a program to demonstrate single inheritance.
 *             Create a base class Person with name and age, and a derived class
 *             Student with marks. Display all details using functions.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPersonDetails() {
        cout << "Enter Name: ";
        getline(cin >> ws, name);

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails() const {
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age << " years" << endl;
    }
};

class Student : public Person {
private:
    float marks;

public:
    void inputStudentDetails() {
        inputPersonDetails();
        cout << "Enter Marks (out of 100): ";
        cin >> marks;
    }

    void displayAllDetails() const {
        cout << "\n--- Student Profile (Single Inheritance) ---" << endl;
        displayPersonDetails();
        cout << fixed << setprecision(2);
        cout << "Marks : " << marks << endl;
    }
};

int main() {
    Student studentObject;

    studentObject.inputStudentDetails();
    studentObject.displayAllDetails();

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Rohan Mehta
19
92.5
Output:
--- Student Profile (Single Inheritance) ---
Name  : Rohan Mehta
Age   : 19 years
Marks : 92.50
```

---

### Task 14: Demonstrate function overloading using Calculator::add(int, int) and add(double, double)

- **File:** [`program14.cpp`](./program14.cpp)
- **Concepts:** Compile-Time Polymorphism, Function Overloading
- **Implementation Logic:** Provide overloaded `add` methods resolved by parameter types at compile time.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 14: Write a program to demonstrate function overloading (compile-time polymorphism).
 *             Create a class Calculator with overloaded functions add(int, int)
 *             and add(double, double) to perform addition.
 */

#include <iostream>
#include <iomanip>
using namespace std;

class Calculator {
public:
    int add(int firstNumber, int secondNumber) const {
        return firstNumber + secondNumber;
    }

    double add(double firstNumber, double secondNumber) const {
        return firstNumber + secondNumber;
    }
};

int main() {
    Calculator calc;

    int intA, intB;
    cout << "Enter two integers to add: ";
    cin >> intA >> intB;

    double doubleA, doubleB;
    cout << "Enter two floating-point numbers to add: ";
    cin >> doubleA >> doubleB;

    cout << "\n--- Function Overloading Results ---" << endl;
    cout << "add(int, int)       : " << intA << " + " << intB << " = " << calc.add(intA, intB) << endl;
    cout << fixed << setprecision(2);
    cout << "add(double, double) : " << doubleA << " + " << doubleB << " = " << calc.add(doubleA, doubleB) << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 12 18
4.5 7.25
Output:
--- Function Overloading Results ---
add(int, int)       : 12 + 18 = 30
add(double, double) : 4.50 + 7.25 = 11.75
```

---

### Task 15: Demonstrate abstraction using abstract class Shape with pure virtual area()

- **File:** [`program15.cpp`](./program15.cpp)
- **Concepts:** Abstraction, Pure Virtual Functions, Polymorphism
- **Implementation Logic:** Define `virtual double area() const = 0;` in `Shape` and implement it in `Circle` and `Rectangle`.

#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 15: Write a program to demonstrate abstraction using an abstract class Shape.
 *             Define a pure virtual function area(), and create derived classes
 *             Circle and Rectangle to calculate and display their areas.
 */

#include <iostream>
#include <iomanip>
using namespace std;

class Shape {
public:
    // Pure virtual functions enforcing abstraction.
    virtual double area() const = 0;
    virtual void displayArea() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double circleRadius) : radius(circleRadius > 0 ? circleRadius : 0.0) {}

    double area() const override {
        const double PI = 3.14159265358979323846;
        return PI * radius * radius;
    }

    void displayArea() const override {
        cout << fixed << setprecision(2);
        cout << "Circle (Radius = " << radius << ") -> Area = " << area() << endl;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double rectLength, double rectWidth)
        : length(rectLength > 0 ? rectLength : 0.0),
          width(rectWidth > 0 ? rectWidth : 0.0) {}

    double area() const override {
        return length * width;
    }

    void displayArea() const override {
        cout << fixed << setprecision(2);
        cout << "Rectangle (Length = " << length << ", Width = " << width
             << ") -> Area = " << area() << endl;
    }
};

int main() {
    double circleRadius, rectLength, rectWidth;

    cout << "Enter radius of Circle: ";
    cin >> circleRadius;

    cout << "Enter length and width of Rectangle: ";
    cin >> rectLength >> rectWidth;

    Shape* shapes[2];
    shapes[0] = new Circle(circleRadius);
    shapes[1] = new Rectangle(rectLength, rectWidth);

    cout << "\n--- Shape Area Calculations (Abstraction) ---" << endl;
    for (int index = 0; index < 2; ++index) {
        shapes[index]->displayArea();
        delete shapes[index];
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Radius 5, Rectangle 10 4
Output:
--- Shape Area Calculations (Abstraction) ---
Circle (Radius = 5.00) -> Area = 78.54
Rectangle (Length = 10.00, Width = 4.00) -> Area = 40.00
```

---

## Conclusion

All 15 programs of Lab Sheet-08 were implemented cleanly using modular functions and object-oriented constructs in C++. Compiling with `g++ -std=c++17 -Wall -Wextra` produced zero warnings or errors, and all test cases—including edge-case validations on prime checking, sorted binary search verification, encapsulation overdraft protection, and polymorphic abstract `Shape` dispatch—executed as expected.
