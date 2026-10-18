# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-04: Programs using Conditional Statements and Loops
**Comprehensive Implementation and Execution Report**

---

### Objectives
- To be familiar with the syntax, structure, and semantics of C++ programming.
- To master decision-making control statements (`if`, `if-else`, nested `if`, `switch`).
- To master iterative control structures (`for` loop, `while` loop).
- To learn problem-solving techniques and standard algorithms in C++.

---

## Summary of Completed Tasks

| No. | File Name | Program Description | Key Concepts Demonstrated |
|:---:|:---|:---|:---|
| 01 | `program01.cpp` | Check whether a number is positive or negative | Conditional `if-else` |
| 02 | `program02.cpp` | Check whether a number is even or odd | Modulo operator `%` |
| 03 | `program03.cpp` | Find largest of two numbers | Relational comparisons |
| 04 | `program04.cpp` | Find largest of three numbers using nested if | Nested `if-else` structure |
| 05 | `program05.cpp` | Check whether a year is a leap year | Logical OR `||`, AND `&&` |
| 06 | `program06.cpp` | Assign grades based on marks | `if-else` ladder |
| 07 | `program07.cpp` | Check vowel or consonant | Character comparison, `<cctype>` |
| 08 | `program08.cpp` | Check divisibility by 5 and 11 | Logical compound condition |
| 09 | `program09.cpp` | Display day name based on day number (1-7) | `switch-case` with `break` & `default` |
| 10 | `program10.cpp` | Display month name based on month number (1-12) | Multi-branch `switch` statement |
| 11 | `program11.cpp` | Check uppercase, lowercase, digit, or special | ASCII range comparison |
| 12 | `program12.cpp` | Simple arithmetic calculator using switch | `switch` on `char` operator |
| 13 | `program13.cpp` | Find absolute value of a number | Conditional negation |
| 14 | `program14.cpp` | Determine voting eligibility based on age | Comparison and arithmetic |
| 15 | `program15.cpp` | Check whether three sides form a valid triangle | Triangle Inequality Theorem |
| 16 | `program16.cpp` | Print numbers from 1 to 10 | `for` loop |
| 17 | `program17.cpp` | Print numbers from 10 to 1 | `while` loop (countdown) |
| 18 | `program18.cpp` | Print even numbers from 1 to 50 | Loop filtering with modulo |
| 19 | `program19.cpp` | Print odd numbers from 1 to 50 | Loop filtering |
| 20 | `program20.cpp` | Print multiplication table of a given number | Formatted loop iteration |
| 21 | `program21.cpp` | Sum of first N natural numbers | Accumulation pattern |
| 22 | `program22.cpp` | Sum of even numbers between 1 and N | Loop accumulation with condition |
| 23 | `program23.cpp` | Sum of odd numbers between 1 and N | Loop accumulation with condition |
| 24 | `program24.cpp` | Reverse a given number | Digit extraction `% 10` & `/= 10` |
| 25 | `program25.cpp` | Calculate factorial using for loop | Multiplicative accumulator |
| 26 | `program26.cpp` | Fibonacci series up to N terms | State tracking across loop iterations |
| 27 | `program27.cpp` | Check whether a number is prime | Square root trial division optimization |
| 28 | `program28.cpp` | Prime numbers between two given numbers | Nested loops with prime test |
| 29 | `program29.cpp` | Sum of digits of a given number | Number decomposition |
| 30 | `program30.cpp` | Check whether a number is a palindrome | Number reversal & equality check |

---

## Detailed Task Documentation

### Task 01: Program to check whether a number is positive or negative

- **File:** [`program01.cpp`](./program01.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 01: Write a program to check whether a number is positive or negative.
 */

#include <iostream>
using namespace std;

int main() {
    double inputNumber;

    // Prompt user for input
    cout << "Enter a number: ";
    cin >> inputNumber;

    // Check condition using if-else ladder
    if (inputNumber > 0) {
        cout << inputNumber << " is a positive number." << endl;
    } else if (inputNumber < 0) {
        cout << inputNumber << " is a negative number." << endl;
    } else {
        cout << "The entered number is zero (neither positive nor negative)." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 15.5
Output:
Enter a number: 15.5
15.5 is a positive number.
```

---

### Task 02: Program to check whether a number is even or odd

- **File:** [`program02.cpp`](./program02.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 02: Write a program to check whether a number is even or odd.
 */

#include <iostream>
using namespace std;

int main() {
    int inputNumber;

    // Prompt user for input
    cout << "Enter an integer: ";
    cin >> inputNumber;

    // A number divisible by 2 with remainder 0 is even, otherwise odd
    if (inputNumber % 2 == 0) {
        cout << inputNumber << " is an even number." << endl;
    } else {
        cout << inputNumber << " is an odd number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 28
Output:
Enter an integer: 28
28 is an even number.
```

---

### Task 03: Program to find the largest of two numbers using if statement

- **File:** [`program03.cpp`](./program03.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 03: Write a program to find the largest of two numbers using if statement.
 */

#include <iostream>
using namespace std;

int main() {
    double firstNumber, secondNumber;

    // Input two numbers
    cout << "Enter the first number: ";
    cin >> firstNumber;
    cout << "Enter the second number: ";
    cin >> secondNumber;

    // Determine the largest number using if-else statement
    if (firstNumber > secondNumber) {
        cout << "The largest number is: " << firstNumber << endl;
    } else if (secondNumber > firstNumber) {
        cout << "The largest number is: " << secondNumber << endl;
    } else {
        cout << "Both numbers are equal (" << firstNumber << ")." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 45.8  72.3
Output:
Enter the first number: 45.8
Enter the second number: 72.3
The largest number is: 72.3
```

---

### Task 04: Program to find the largest of three numbers using nested if

- **File:** [`program04.cpp`](./program04.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 04: Write a program to find the largest of three numbers using nested if.
 */

#include <iostream>
using namespace std;

int main() {
    double num1, num2, num3;
    double largest;

    // Input three numbers
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    // Finding the largest using nested if statements
    if (num1 >= num2) {
        if (num1 >= num3) {
            largest = num1;
        } else {
            largest = num3;
        }
    } else {
        if (num2 >= num3) {
            largest = num2;
        } else {
            largest = num3;
        }
    }

    cout << "The largest of " << num1 << ", " << num2 << ", and " << num3 << " is: " << largest << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 12 45 32
Output:
Enter three numbers: 12 45 32
The largest of 12, 45, and 32 is: 45
```

---

### Task 05: Program to check whether a year is a leap year

- **File:** [`program05.cpp`](./program05.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 05: Write a program to check whether a year is a leap year.
 */

#include <iostream>
using namespace std;

int main() {
    int year;

    cout << "Enter a year (e.g., 2024): ";
    cin >> year;

    // A year is a leap year if:
    // 1. It is divisible by 400, OR
    // 2. It is divisible by 4 but NOT divisible by 100
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        cout << year << " is a Leap Year." << endl;
    } else {
        cout << year << " is not a Leap Year." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 2024
Output:
Enter a year (e.g., 2024): 2024
2024 is a Leap Year.
```

---

### Task 06: Program to assign grades based on marks (if-else ladder)

- **File:** [`program06.cpp`](./program06.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 06: Write a program to assign grades based on marks (if-else ladder).
 */

#include <iostream>
using namespace std;

int main() {
    double marks;

    cout << "Enter student marks (0 - 100): ";
    cin >> marks;

    // Check validity and determine grade using if-else ladder
    if (marks < 0 || marks > 100) {
        cout << "Error: Invalid marks entered! Please enter a value between 0 and 100." << endl;
    } else if (marks >= 90) {
        cout << "Marks: " << marks << " | Grade: A+ (Outstanding)" << endl;
    } else if (marks >= 80) {
        cout << "Marks: " << marks << " | Grade: A (Excellent)" << endl;
    } else if (marks >= 70) {
        cout << "Marks: " << marks << " | Grade: B (Good)" << endl;
    } else if (marks >= 60) {
        cout << "Marks: " << marks << " | Grade: C (Average)" << endl;
    } else if (marks >= 50) {
        cout << "Marks: " << marks << " | Grade: D (Pass)" << endl;
    } else {
        cout << "Marks: " << marks << " | Grade: F (Fail)" << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 85.5
Output:
Enter student marks (0 - 100): 85.5
Marks: 85.5 | Grade: A (Excellent)
```

---

### Task 07: Program to check whether a character is a vowel or consonant

- **File:** [`program07.cpp`](./program07.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 07: Write a program to check whether a character is a vowel or consonant.
 */

#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char inputChar;

    cout << "Enter a single alphabet character: ";
    cin >> inputChar;

    // Check if input is an alphabet
    if (isalpha(inputChar)) {
        char lowerChar = tolower(inputChar);

        // Check if character is a vowel
        if (lowerChar == 'a' || lowerChar == 'e' || lowerChar == 'i' || 
            lowerChar == 'o' || lowerChar == 'u') {
            cout << "'" << inputChar << "' is a Vowel." << endl;
        } else {
            cout << "'" << inputChar << "' is a Consonant." << endl;
        }
    } else {
        cout << "'" << inputChar << "' is not an alphabetic character." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: E
Output:
Enter a single alphabet character: E
'E' is a Vowel.
```

---

### Task 08: Program to check whether a given number is divisible by 5 and 11

- **File:** [`program08.cpp`](./program08.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 08: Write a program to check whether a given number is divisible by 5 and 11.
 */

#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    // Check divisibility by both 5 and 11
    if (number % 5 == 0 && number % 11 == 0) {
        cout << number << " is divisible by both 5 and 11." << endl;
    } else {
        cout << number << " is NOT divisible by both 5 and 11." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 55
Output:
Enter an integer: 55
55 is divisible by both 5 and 11.
```

---

### Task 09: Program to display day name based on day number (1-7) using switch

- **File:** [`program09.cpp`](./program09.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 09: Write a program to display day name based on day number (1-7) using switch.
 */

#include <iostream>
using namespace std;

int main() {
    int dayNumber;

    cout << "Enter day number (1 for Monday to 7 for Sunday): ";
    cin >> dayNumber;

    // Switch statement to map day number to day name
    switch (dayNumber) {
        case 1:
            cout << "Day 1 is Monday." << endl;
            break;
        case 2:
            cout << "Day 2 is Tuesday." << endl;
            break;
        case 3:
            cout << "Day 3 is Wednesday." << endl;
            break;
        case 4:
            cout << "Day 4 is Thursday." << endl;
            break;
        case 5:
            cout << "Day 5 is Friday." << endl;
            break;
        case 6:
            cout << "Day 6 is Saturday." << endl;
            break;
        case 7:
            cout << "Day 7 is Sunday." << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number between 1 and 7." << endl;
            break;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
Output:
Enter day number (1 for Monday to 7 for Sunday): 5
Day 5 is Friday.
```

---

### Task 10: Program to display month name based on month number (1-12) using switch

- **File:** [`program10.cpp`](./program10.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 10: Write a program to display month name based on month number (1-12) using switch.
 */

#include <iostream>
using namespace std;

int main() {
    int monthNumber;

    cout << "Enter month number (1 - 12): ";
    cin >> monthNumber;

    // Switch statement to map month number to name
    switch (monthNumber) {
        case 1:
            cout << "Month 1 is January." << endl;
            break;
        case 2:
            cout << "Month 2 is February." << endl;
            break;
        case 3:
            cout << "Month 3 is March." << endl;
            break;
        case 4:
            cout << "Month 4 is April." << endl;
            break;
        case 5:
            cout << "Month 5 is May." << endl;
            break;
        case 6:
            cout << "Month 6 is June." << endl;
            break;
        case 7:
            cout << "Month 7 is July." << endl;
            break;
        case 8:
            cout << "Month 8 is August." << endl;
            break;
        case 9:
            cout << "Month 9 is September." << endl;
            break;
        case 10:
            cout << "Month 10 is October." << endl;
            break;
        case 11:
            cout << "Month 11 is November." << endl;
            break;
        case 12:
            cout << "Month 12 is December." << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number between 1 and 12." << endl;
            break;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 10
Output:
Enter month number (1 - 12): 10
Month 10 is October.
```

---

### Task 11: Program to check whether a character is uppercase, lowercase, digit, or special character

- **File:** [`program11.cpp`](./program11.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 11: Write a program to check whether a character is uppercase, lowercase, digit, or special character.
 */

#include <iostream>
using namespace std;

int main() {
    char character;

    cout << "Enter any character: ";
    cin >> character;

    // Identify character category based on ASCII ranges
    if (character >= 'A' && character <= 'Z') {
        cout << "'" << character << "' is an Uppercase Alphabet." << endl;
    } else if (character >= 'a' && character <= 'z') {
        cout << "'" << character << "' is a Lowercase Alphabet." << endl;
    } else if (character >= '0' && character <= '9') {
        cout << "'" << character << "' is a Numeric Digit." << endl;
    } else {
        cout << "'" << character << "' is a Special Character / Symbol." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: @
Output:
Enter any character: @
'@' is a Special Character / Symbol.
```

---

### Task 12: Program to perform calculator operations (+, -, *, /) using switch

- **File:** [`program12.cpp`](./program12.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 12: Write a program to perform calculator operations (+, -, *, /) using switch.
 */

#include <iostream>
using namespace std;

int main() {
    double operand1, operand2;
    char operation;

    cout << "Simple Calculator" << endl;
    cout << "-----------------" << endl;
    cout << "Enter first number: ";
    cin >> operand1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> operand2;

    switch (operation) {
        case '+':
            cout << "Result: " << operand1 << " + " << operand2 << " = " << (operand1 + operand2) << endl;
            break;
        case '-':
            cout << "Result: " << operand1 << " - " << operand2 << " = " << (operand1 - operand2) << endl;
            break;
        case '*':
            cout << "Result: " << operand1 << " * " << operand2 << " = " << (operand1 * operand2) << endl;
            break;
        case '/':
            if (operand2 != 0) {
                cout << "Result: " << operand1 << " / " << operand2 << " = " << (operand1 / operand2) << endl;
            } else {
                cout << "Error: Division by zero is undefined." << endl;
            }
            break;
        default:
            cout << "Error: Invalid operator '" << operation << "' entered." << endl;
            break;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 15 / 3
Output:
Simple Calculator
-----------------
Enter first number: 15
Enter operator (+, -, *, /): /
Enter second number: 3
Result: 15 / 3 = 5
```

---

### Task 13: Program to find the absolute value of a number

- **File:** [`program13.cpp`](./program13.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 13: Write a program to find the absolute value of a number.
 */

#include <iostream>
using namespace std;

int main() {
    double number, absoluteValue;

    cout << "Enter a number: ";
    cin >> number;

    // Absolute value definition: |x| = -x if x < 0, else x
    if (number < 0) {
        absoluteValue = -number;
    } else {
        absoluteValue = number;
    }

    cout << "The absolute value of " << number << " is: " << absoluteValue << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: -42.75
Output:
Enter a number: -42.75
The absolute value of -42.75 is: 42.75
```

---

### Task 14: Program to determine eligibility to vote based on age

- **File:** [`program14.cpp`](./program14.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 14: Write a program to determine eligibility to vote based on age.
 */

#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    // Check voting eligibility threshold (18 years)
    if (age < 0) {
        cout << "Invalid age entered! Age cannot be negative." << endl;
    } else if (age >= 18) {
        cout << "Eligible: You are eligible to cast your vote." << endl;
    } else {
        int yearsLeft = 18 - age;
        cout << "Not Eligible: You are not eligible to vote yet." << endl;
        cout << "You will be eligible after " << yearsLeft << " year(s)." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 19
Output:
Enter your age: 19
Eligible: You are eligible to cast your vote.
```

---

### Task 15: Program to check whether three sides can form a valid triangle

- **File:** [`program15.cpp`](./program15.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 15: Write a program to check whether three sides can form a valid triangle.
 */

#include <iostream>
using namespace std;

int main() {
    double sideA, sideB, sideC;

    cout << "Enter length of side A: ";
    cin >> sideA;
    cout << "Enter length of side B: ";
    cin >> sideB;
    cout << "Enter length of side C: ";
    cin >> sideC;

    // Triangle Inequality Theorem:
    // A triangle is valid if the sum of any two sides is strictly greater than the third side,
    // and all side lengths are positive.
    if (sideA > 0 && sideB > 0 && sideC > 0 &&
        (sideA + sideB > sideC) &&
        (sideA + sideC > sideB) &&
        (sideB + sideC > sideA)) {
        cout << "The sides (" << sideA << ", " << sideB << ", " << sideC 
             << ") form a VALID triangle." << endl;
    } else {
        cout << "The sides (" << sideA << ", " << sideB << ", " << sideC 
             << ") CANNOT form a valid triangle." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 7 10 5
Output:
Enter length of side A: 7
Enter length of side B: 10
Enter length of side C: 5
The sides (7, 10, 5) form a VALID triangle.
```

---

### Task 16: Program to print numbers from 1 to 10 using for loop

- **File:** [`program16.cpp`](./program16.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 16: Write a program to print numbers from 1 to 10 using for loop.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 1 to 10 using a for loop:" << endl;

    for (int counter = 1; counter <= 10; ++counter) {
        cout << counter << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Printing numbers from 1 to 10 using a for loop:
1 2 3 4 5 6 7 8 9 10
```

---

### Task 17: Program to print numbers from 10 to 1 using while loop

- **File:** [`program17.cpp`](./program17.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 17: Write a program to print numbers from 10 to 1 using while loop.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 10 down to 1 using a while loop:" << endl;

    int counter = 10;
    while (counter >= 1) {
        cout << counter << " ";
        counter--; // Decrement counter
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Printing numbers from 10 down to 1 using a while loop:
10 9 8 7 6 5 4 3 2 1
```

---

### Task 18: Program to print even numbers from 1 to 50

- **File:** [`program18.cpp`](./program18.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 18: Write a program to print even numbers from 1 to 50.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Even numbers between 1 and 50 are:" << endl;

    for (int number = 1; number <= 50; ++number) {
        if (number % 2 == 0) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Even numbers between 1 and 50 are:
2 4 6 8 10 12 14 16 18 20 22 24 26 28 30 32 34 36 38 40 42 44 46 48 50
```

---

### Task 19: Program to print odd numbers from 1 to 50

- **File:** [`program19.cpp`](./program19.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 19: Write a program to print odd numbers from 1 to 50.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Odd numbers between 1 and 50 are:" << endl;

    for (int number = 1; number <= 50; ++number) {
        if (number % 2 != 0) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Odd numbers between 1 and 50 are:
1 3 5 7 9 11 13 15 17 19 21 23 25 27 29 31 33 35 37 39 41 43 45 47 49
```

---

### Task 20: Program to print multiplication table of a given number

- **File:** [`program20.cpp`](./program20.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 20: Write a program to print multiplication table of a given number.
 */

#include <iostream>
using namespace std;

int main() {
    int baseNumber;

    cout << "Enter a number to print its multiplication table: ";
    cin >> baseNumber;

    cout << "\nMultiplication Table of " << baseNumber << ":" << endl;
    cout << "--------------------------------" << endl;

    for (int step = 1; step <= 10; ++step) {
        cout << baseNumber << " x " << step << " = " << (baseNumber * step) << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 7
Output:
Enter a number to print its multiplication table: 7
Multiplication Table of 7:
--------------------------------
7 x 1 = 7
7 x 2 = 14
7 x 3 = 21
7 x 4 = 28
7 x 5 = 35
7 x 6 = 42
7 x 7 = 49
7 x 8 = 56
7 x 9 = 63
7 x 10 = 70
```

---

### Task 21: Program to print the sum of first N natural numbers

- **File:** [`program21.cpp`](./program21.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 21: Write a program to print the sum of first N natural numbers.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    long long sumOfNumbers = 0;

    cout << "Enter a positive integer N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 1;
    }

    for (int i = 1; i <= n; ++i) {
        sumOfNumbers += i;
    }

    cout << "The sum of the first " << n << " natural numbers is: " << sumOfNumbers << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 10
Output:
Enter a positive integer N: 10
The sum of the first 10 natural numbers is: 55
```

---

### Task 22: Program to print the sum of even numbers between 1 and N

- **File:** [`program22.cpp`](./program22.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 22: Write a program to print the sum of even numbers between 1 and N.
 */

#include <iostream>
using namespace std;

int main() {
    int limitN;
    long long sumEven = 0;

    cout << "Enter the upper limit N: ";
    cin >> limitN;

    if (limitN < 2) {
        cout << "There are no positive even numbers up to " << limitN << "." << endl;
        return 0;
    }

    for (int i = 1; i <= limitN; ++i) {
        if (i % 2 == 0) {
            sumEven += i;
        }
    }

    cout << "The sum of even numbers between 1 and " << limitN << " is: " << sumEven << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 10
Output:
Enter the upper limit N: 10
The sum of even numbers between 1 and 10 is: 30
```

---

### Task 23: Program to print the sum of odd numbers between 1 and N

- **File:** [`program23.cpp`](./program23.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 23: Write a program to print the sum of odd numbers between 1 and N.
 */

#include <iostream>
using namespace std;

int main() {
    int limitN;
    long long sumOdd = 0;

    cout << "Enter the upper limit N: ";
    cin >> limitN;

    if (limitN < 1) {
        cout << "There are no positive odd numbers up to " << limitN << "." << endl;
        return 0;
    }

    for (int i = 1; i <= limitN; ++i) {
        if (i % 2 != 0) {
            sumOdd += i;
        }
    }

    cout << "The sum of odd numbers between 1 and " << limitN << " is: " << sumOdd << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 10
Output:
Enter the upper limit N: 10
The sum of odd numbers between 1 and 10 is: 25
```

---

### Task 24: Program to reverse a given number

- **File:** [`program24.cpp`](./program24.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 24: Write a program to reverse a given number.
 */

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long originalNumber;
    long long reversedNumber = 0;

    cout << "Enter an integer: ";
    cin >> originalNumber;

    long long temp = abs(originalNumber);

    // Extract digits and construct reverse
    while (temp > 0) {
        int remainder = temp % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        temp /= 10;
    }

    // Preserve sign if negative
    if (originalNumber < 0) {
        reversedNumber = -reversedNumber;
    }

    cout << "Original Number: " << originalNumber << endl;
    cout << "Reversed Number: " << reversedNumber << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 12345
Output:
Enter an integer: 12345
Original Number: 12345
Reversed Number: 54321
```

---

### Task 25: Program to calculate the factorial of a number using for loop

- **File:** [`program25.cpp`](./program25.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 25: Write a program to calculate the factorial of a number using for loop.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    unsigned long long factorial = 1;

    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        for (int i = 1; i <= number; ++i) {
            factorial *= i;
        }
        cout << "The factorial of " << number << " (" << number << "!) is: " << factorial << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
Output:
Enter a non-negative integer: 5
The factorial of 5 (5!) is: 120
```

---

### Task 26: Program to print the Fibonacci series up to N terms

- **File:** [`program26.cpp`](./program26.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 26: Write a program to print the Fibonacci series up to N terms.
 */

#include <iostream>
using namespace std;

int main() {
    int numberOfTerms;
    long long firstTerm = 0, secondTerm = 1, nextTerm;

    cout << "Enter the number of terms: ";
    cin >> numberOfTerms;

    if (numberOfTerms <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    cout << "Fibonacci Series (" << numberOfTerms << " terms):" << endl;

    for (int i = 1; i <= numberOfTerms; ++i) {
        if (i == 1) {
            cout << firstTerm;
        } else if (i == 2) {
            cout << ", " << secondTerm;
        } else {
            nextTerm = firstTerm + secondTerm;
            firstTerm = secondTerm;
            secondTerm = nextTerm;
            cout << ", " << nextTerm;
        }
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 8
Output:
Enter the number of terms: 8
Fibonacci Series (8 terms):
0, 1, 1, 2, 3, 5, 8, 13
```

---

### Task 27: Program to check whether a number is prime

- **File:** [`program27.cpp`](./program27.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 27: Write a program to check whether a number is prime.
 */

#include <iostream>
using namespace std;

int main() {
    int candidateNumber;
    bool isPrime = true;

    cout << "Enter an integer: ";
    cin >> candidateNumber;

    // Numbers less than or equal to 1 are not prime
    if (candidateNumber <= 1) {
        isPrime = false;
    } else {
        // Test divisibility up to square root of candidateNumber
        for (int divisor = 2; divisor * divisor <= candidateNumber; ++divisor) {
            if (candidateNumber % divisor == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << candidateNumber << " is a Prime number." << endl;
    } else {
        cout << candidateNumber << " is NOT a Prime number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 29
Output:
Enter an integer: 29
29 is a Prime number.
```

---

### Task 28: Program to display all prime numbers between two given numbers

- **File:** [`program28.cpp`](./program28.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 28: Write a program to display all prime numbers between two given numbers.
 */

#include <iostream>
using namespace std;

int main() {
    int lowerLimit, upperLimit;

    cout << "Enter lower limit: ";
    cin >> lowerLimit;
    cout << "Enter upper limit: ";
    cin >> upperLimit;

    if (lowerLimit > upperLimit) {
        int temp = lowerLimit;
        lowerLimit = upperLimit;
        upperLimit = temp;
    }

    cout << "Prime numbers between " << lowerLimit << " and " << upperLimit << " are:" << endl;

    bool foundPrime = false;

    for (int num = lowerLimit; num <= upperLimit; ++num) {
        if (num <= 1) continue;

        bool isPrime = true;
        for (int divisor = 2; divisor * divisor <= num; ++divisor) {
            if (num % divisor == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
            foundPrime = true;
        }
    }

    if (!foundPrime) {
        cout << "No prime numbers found in this interval.";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 10 30
Output:
Enter lower limit: 10
Enter upper limit: 30
Prime numbers between 10 and 30 are:
11 13 17 19 23 29
```

---

### Task 29: Program to find the sum of digits of a given number

- **File:** [`program29.cpp`](./program29.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 29: Write a program to find the sum of digits of a given number.
 */

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long number;
    int sumOfDigits = 0;

    cout << "Enter an integer: ";
    cin >> number;

    long long temp = abs(number);

    while (temp > 0) {
        int digit = temp % 10;
        sumOfDigits += digit;
        temp /= 10;
    }

    cout << "The sum of digits of " << number << " is: " << sumOfDigits << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 9842
Output:
Enter an integer: 9842
The sum of digits of 9842 is: 23
```

---

### Task 30: Program to check whether a given number is a palindrome

- **File:** [`program30.cpp`](./program30.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 30: Write a program to check whether a given number is a palindrome.
 */

#include <iostream>
using namespace std;

int main() {
    long long originalNumber;
    long long reversedNumber = 0;

    cout << "Enter an integer: ";
    cin >> originalNumber;

    // Negative numbers are not palindromes due to leading negative sign
    if (originalNumber < 0) {
        cout << originalNumber << " is NOT a palindrome (negative numbers cannot be palindromes)." << endl;
        return 0;
    }

    long long temp = originalNumber;

    while (temp > 0) {
        int remainder = temp % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        temp /= 10;
    }

    if (originalNumber == reversedNumber) {
        cout << originalNumber << " is a Palindrome number." << endl;
    } else {
        cout << originalNumber << " is NOT a Palindrome number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 12321
Output:
Enter an integer: 12321
12321 is a Palindrome number.
```

---

