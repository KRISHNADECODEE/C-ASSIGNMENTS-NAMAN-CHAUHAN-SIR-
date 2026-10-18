# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-06: Programs using Arrays, Sorting, and Searching in C++
**Comprehensive Implementation and Execution Report**

---

### Objectives
- To learn 1D and 2D array representation and manipulation.
- To perform matrix operations (Addition, Subtraction, Multiplication).
- To implement sorting techniques (Bubble Sort for numbers and strings).
- To implement searching algorithms (Linear Search and Binary Search).

---

## Task Summary Table

| No. | File Name | Program Description |
|:---:|:---|:---|
| 01 | `program01.cpp` | Input and display elements of a 1D array |
| 02 | `program02.cpp` | Find the sum of all elements in a 1D array |
| 03 | `program03.cpp` | Find the maximum and minimum element in a 1D array |
| 04 | `program04.cpp` | Reverse a 1D array |
| 05 | `program05.cpp` | Input 10 numbers in an array and count how many are even and odd |
| 06 | `program06.cpp` | Search an element in a 1D array (without using functions) |
| 07 | `program07.cpp` | Input and display elements of a 2D array (matrix) |
| 08 | `program08.cpp` | Add two matrices |
| 09 | `program09.cpp` | Subtract two matrices |
| 10 | `program10.cpp` | Multiply two matrices |
| 11 | `program11.cpp` | Sort an array using Bubble Sort in ascending order |
| 12 | `program12.cpp` | Sort an array using Bubble Sort in descending order |
| 13 | `program13.cpp` | Sort names of students using Bubble Sort |
| 14 | `program14.cpp` | Search an element in a 1D array using Linear Search |
| 15 | `program15.cpp` | Search an element in a 1D array using Binary Search |
| 16 | `program16.cpp` | Count the number of occurrences of a given element in an array (Linear Search) |
| 17 | `program17.cpp` | Check if a given number is present in the array or not (Linear Search) |
| 18 | `program18.cpp` | Implement Binary Search for an array of integers |
| 19 | `program19.cpp` | Implement Binary Search for an array of floating-point numbers |
| 20 | `program20.cpp` | Search the largest element in a sorted array using Binary Search |

---

## Detailed Task Documentation

### Task 01: Input and display elements of a 1D array

- **File:** [`program01.cpp`](./program01.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 01: Write a program to input and display elements of a 1D array.
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    int numbers[100];

    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> numbers[i];
    }

    cout << "The array elements are: ";
    for (int i = 0; i < size; ++i) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
10 20 30 40 50
Output:
Enter the number of elements: 5
Enter 5 elements:
10 20 30 40 50
The array elements are: 10 20 30 40 50
```

---

### Task 02: Find the sum of all elements in a 1D array

- **File:** [`program02.cpp`](./program02.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 02: Write a program to find the sum of all elements in a 1D array.
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arrayElements[100];
    long long totalSum = 0;

    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arrayElements[i];
        totalSum += arrayElements[i];
    }

    cout << "Sum of all elements in the array: " << totalSum << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 4
12 8 20 15
Output:
Enter the size of the array: 4
Enter 4 elements:
12 8 20 15
Sum of all elements in the array: 55
```

---

### Task 03: Find the maximum and minimum element in a 1D array

- **File:** [`program03.cpp`](./program03.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 03: Write a program to find the maximum and minimum element in a 1D array.
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;

    if (size <= 0) {
        cout << "Array size must be greater than 0." << endl;
        return 1;
    }

    int numbers[100];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> numbers[i];
    }

    int maximumElement = numbers[0];
    int minimumElement = numbers[0];

    for (int i = 1; i < size; ++i) {
        if (numbers[i] > maximumElement) {
            maximumElement = numbers[i];
        }
        if (numbers[i] < minimumElement) {
            minimumElement = numbers[i];
        }
    }

    cout << "Maximum element: " << maximumElement << endl;
    cout << "Minimum element: " << minimumElement << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
45 12 89 23 67
Output:
Enter number of elements: 5
Enter 5 elements:
45 12 89 23 67
Maximum element: 89
Minimum element: 12
```

---

### Task 04: Reverse a 1D array

- **File:** [`program04.cpp`](./program04.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 04: Write a program to reverse a 1D array.
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter array size: ";
    cin >> size;

    int arr[100];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    // In-place array reversal
    int left = 0, right = size - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

    cout << "Reversed array: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
1 2 3 4 5
Output:
Enter array size: 5
Enter 5 elements:
1 2 3 4 5
Reversed array: 5 4 3 2 1
```

---

### Task 05: Input 10 numbers in an array and count how many are even and odd

- **File:** [`program05.cpp`](./program05.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 05: Write a program to input 10 numbers in an array and count how many are even and odd.
 */

#include <iostream>
using namespace std;

int main() {
    const int CAPACITY = 10;
    int numbers[CAPACITY];
    int evenCount = 0, oddCount = 0;

    cout << "Enter " << CAPACITY << " integers:" << endl;
    for (int i = 0; i < CAPACITY; ++i) {
        cin >> numbers[i];
        if (numbers[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "\nTotal Even numbers: " << evenCount << endl;
    cout << "Total Odd numbers: " << oddCount << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 12 15 22 37 40 51 64 73 88 99
Output:
Enter 10 integers:
12 15 22 37 40 51 64 73 88 99
Total Even numbers: 5
Total Odd numbers: 5
```

---

### Task 06: Search an element in a 1D array (without using functions)

- **File:** [`program06.cpp`](./program06.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 06: Write a program to search an element in a 1D array (without using functions).
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int targetKey;
    cout << "Enter element to search: ";
    cin >> targetKey;

    bool found = false;
    int indexPosition = -1;

    for (int i = 0; i < n; ++i) {
        if (arr[i] == targetKey) {
            found = true;
            indexPosition = i;
            break;
        }
    }

    if (found) {
        cout << "Element " << targetKey << " found at index " << indexPosition << " (Position " << (indexPosition + 1) << ")." << endl;
    } else {
        cout << "Element " << targetKey << " is not present in the array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
10 25 35 45 55
35
Output:
Enter size of array: 5
Enter 5 elements:
10 25 35 45 55
Enter element to search: 35
Element 35 found at index 2 (Position 3).
```

---

### Task 07: Input and display elements of a 2D array (matrix)

- **File:** [`program07.cpp`](./program07.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 07: Write a program to input and display elements of a 2D array (matrix).
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    int matrix[50][50];

    cout << "Enter elements of " << rows << "x" << cols << " matrix:" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matrix[i][j];
        }
    }

    cout << "The Matrix is:" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 2 3
1 2 3
4 5 6
Output:
Enter number of rows and columns: 2 3
Enter elements of 2x3 matrix:
1 2 3
4 5 6
The Matrix is:
1	2	3	
4	5	6	
```

---

### Task 08: Add two matrices

- **File:** [`program08.cpp`](./program08.cpp)
#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: 2 2
1 2
3 4
5 6
7 8
Output:
Result of Matrix Addition (A + B):
6	8	
10	12	
```

---

### Task 09: Subtract two matrices

- **File:** [`program09.cpp`](./program09.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 09: Write a program to subtract two matrices.
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter matrix dimensions (rows and columns): ";
    cin >> rows >> cols;

    int matA[50][50], matB[50][50], diffMatrix[50][50];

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

    // Matrix Subtraction
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            diffMatrix[i][j] = matA[i][j] - matB[i][j];
        }
    }

    cout << "Result of Matrix Subtraction (A - B):" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << diffMatrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 2 2
9 8
7 6
1 2
3 4
Output:
Result of Matrix Subtraction (A - B):
8	6	
4	2	
```

---

### Task 10: Multiply two matrices

- **File:** [`program10.cpp`](./program10.cpp)
#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: 2 2
2 2
1 2
3 4
5 6
7 8
Output:
Product Matrix (A x B):
19	22	
43	50	
```

---

### Task 11: Sort an array using Bubble Sort in ascending order

- **File:** [`program11.cpp`](./program11.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 11: Write a program to sort an array using Bubble Sort in ascending order.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Bubble Sort Ascending
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Array sorted in Ascending order: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
64 25 12 22 11
Output:
Array sorted in Ascending order: 11 12 22 25 64
```

---

### Task 12: Sort an array using Bubble Sort in descending order

- **File:** [`program12.cpp`](./program12.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 12: Write a program to sort an array using Bubble Sort in descending order.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Bubble Sort Descending
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Array sorted in Descending order: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
14 33 27 35 10
Output:
Array sorted in Descending order: 35 33 27 14 10
```

---

### Task 13: Sort names of students using Bubble Sort

- **File:** [`program13.cpp`](./program13.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 13: Write a program to sort names of students using Bubble Sort.
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int numberOfStudents;
    cout << "Enter number of students: ";
    cin >> numberOfStudents;

    string studentNames[50];

    cout << "Enter " << numberOfStudents << " student names:" << endl;
    for (int i = 0; i < numberOfStudents; ++i) {
        cin >> studentNames[i];
    }

    // Bubble sort to arrange strings alphabetically
    for (int i = 0; i < numberOfStudents - 1; ++i) {
        for (int j = 0; j < numberOfStudents - i - 1; ++j) {
            if (studentNames[j] > studentNames[j + 1]) {
                string temp = studentNames[j];
                studentNames[j] = studentNames[j + 1];
                studentNames[j + 1] = temp;
            }
        }
    }

    cout << "\nStudent names in Alphabetical Order:" << endl;
    for (int i = 0; i < numberOfStudents; ++i) {
        cout << (i + 1) << ". " << studentNames[i] << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 4
Rahul Aman Sneha Priya
Output:
Student names in Alphabetical Order:
1. Aman
2. Priya
3. Rahul
4. Sneha
```

---

### Task 14: Search an element in a 1D array using Linear Search

- **File:** [`program14.cpp`](./program14.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 14: Write a program to search an element in a 1D array using Linear Search.
 */

#include <iostream>
using namespace std;

// Linear Search function
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i; // Target found at index i
        }
    }
    return -1; // Target not found
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter element to search using Linear Search: ";
    cin >> key;

    int resultIndex = linearSearch(arr, n, key);

    if (resultIndex != -1) {
        cout << "Element " << key << " found at index " << resultIndex << " (Position " << (resultIndex + 1) << ")." << endl;
    } else {
        cout << "Element " << key << " not found in array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 6
15 42 7 89 23 56
89
Output:
Element 89 found at index 3 (Position 4).
```

---

### Task 15: Search an element in a 1D array using Binary Search

- **File:** [`program15.cpp`](./program15.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 15: Write a program to search an element in a 1D array using Binary Search.
 */

#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter number of elements (must be sorted in ascending order): ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " sorted elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter element to search using Binary Search: ";
    cin >> key;

    int resultIndex = binarySearch(arr, n, key);

    if (resultIndex != -1) {
        cout << "Element " << key << " found at index " << resultIndex << " (Position " << (resultIndex + 1) << ")." << endl;
    } else {
        cout << "Element " << key << " not found in array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 6
10 20 30 40 50 60
40
Output:
Element 40 found at index 3 (Position 4).
```

---

### Task 16: Count the number of occurrences of a given element in an array (Linear Search)

- **File:** [`program16.cpp`](./program16.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 16: Write a program to count the number of occurrences of a given element in an array (Linear Search).
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int arr[100];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    int target;
    cout << "Enter element to count occurrences: ";
    cin >> target;

    int occurrences = 0;
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            occurrences++;
        }
    }

    cout << "Element " << target << " occurs " << occurrences << " time(s) in the array." << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 7
5 8 5 2 5 9 1
5
Output:
Element 5 occurs 3 time(s) in the array.
```

---

### Task 17: Check if a given number is present in the array or not (Linear Search)

- **File:** [`program17.cpp`](./program17.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 17: Write a program to check if a given number is present in the array or not (Linear Search).
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int numberToCheck;
    cout << "Enter number to check presence: ";
    cin >> numberToCheck;

    bool isPresent = false;
    for (int i = 0; i < n; ++i) {
        if (arr[i] == numberToCheck) {
            isPresent = true;
            break;
        }
    }

    if (isPresent) {
        cout << "Result: " << numberToCheck << " is PRESENT in the array." << endl;
    } else {
        cout << "Result: " << numberToCheck << " is NOT PRESENT in the array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
11 22 33 44 55
33
Output:
Result: 33 is PRESENT in the array.
```

---

### Task 18: Implement Binary Search for an array of integers

- **File:** [`program18.cpp`](./program18.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 18: Write a program to implement Binary Search for an array of integers.
 */

#include <iostream>
using namespace std;

int main() {
    int count;
    cout << "Enter number of integers: ";
    cin >> count;

    int numbers[100];
    cout << "Enter " << count << " sorted integers in ascending order:" << endl;
    for (int i = 0; i < count; ++i) {
        cin >> numbers[i];
    }

    int searchItem;
    cout << "Enter integer to search: ";
    cin >> searchItem;

    int start = 0, end = count - 1;
    int foundAt = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (numbers[mid] == searchItem) {
            foundAt = mid;
            break;
        } else if (numbers[mid] < searchItem) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    if (foundAt != -1) {
        cout << "Found integer " << searchItem << " at index " << foundAt << "." << endl;
    } else {
        cout << "Integer " << searchItem << " not found in array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
2 4 6 8 10
8
Output:
Found integer 8 at index 3.
```

---

### Task 19: Implement Binary Search for an array of floating-point numbers

- **File:** [`program19.cpp`](./program19.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 19: Write a program to implement Binary Search for an array of floating-point numbers.
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int count;
    cout << "Enter number of floating-point values: ";
    cin >> count;

    double arr[100];
    cout << "Enter " << count << " sorted floating-point values:" << endl;
    for (int i = 0; i < count; ++i) {
        cin >> arr[i];
    }

    double key;
    cout << "Enter floating-point value to search: ";
    cin >> key;

    int low = 0, high = count - 1;
    int foundIndex = -1;
    const double EPSILON = 1e-6; // Tolerance for floating point comparison

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (fabs(arr[mid] - key) < EPSILON) {
            foundIndex = mid;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Value " << key << " found at index " << foundIndex << "." << endl;
    } else {
        cout << "Value " << key << " not found in array." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
1.1 2.2 3.3 4.4 5.5
3.3
Output:
Value 3.3 found at index 2.
```

---

### Task 20: Search the largest element in a sorted array using Binary Search

- **File:** [`program20.cpp`](./program20.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 20: Write a program to search the largest element in a sorted array using Binary Search.
 */

#include <iostream>
using namespace std;

// In an ascending sorted array, the largest element resides at index (n-1).
// Using binary search logic, we can verify / search for the boundary or confirm the maximum element.
int findLargestInSortedArray(int arr[], int size) {
    if (size <= 0) return -1;

    int low = 0, high = size - 1;
    int largestIndex = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // In a sorted array, the rightmost element is always greater than or equal to mid
        largestIndex = mid;
        low = mid + 1; // Move towards the right boundary
    }

    return arr[largestIndex];
}

int main() {
    int size;
    cout << "Enter number of elements in sorted array: ";
    cin >> size;

    if (size <= 0) {
        cout << "Array must have at least one element." << endl;
        return 1;
    }

    int arr[100];
    cout << "Enter " << size << " sorted elements (ascending order):" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    int largest = findLargestInSortedArray(arr, size);

    cout << "The largest element in the sorted array is: " << largest << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
14 28 35 72 99
Output:
The largest element in the sorted array is: 99
```

---

