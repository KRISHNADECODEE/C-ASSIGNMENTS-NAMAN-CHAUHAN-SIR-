# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-05: Control Structures in C++
**Comprehensive Implementation and Execution Report**

---

### Objectives
- To learn advanced loop control mechanisms (`break` and `continue`).
- To master iterative algorithms (Armstrong, Strong, Harshad, Perfect, Prime numbers).
- To compute mathematical sequences, series, GCD, and LCM using control structures.

---

## Task Summary Table

| No. | File Name | Program Description |
|:---:|:---|:---|
| 01 | `program01.cpp` | Print numbers from 1 to 10, but skip 5 using continue |
| 02 | `program02.cpp` | Print numbers from 1 to 10, but stop at 7 using break |
| 03 | `program03.cpp` | Search for a number in a sequence; stop searching if found (break) |
| 04 | `program04.cpp` | Display even numbers between 1 and 20, skipping multiples of 4 (continue) |
| 05 | `program05.cpp` | Simulate a menu-driven calculator with default in switch |
| 06 | `program06.cpp` | Check if a number is prime, terminate loop early using break |
| 07 | `program07.cpp` | Read numbers until -1 is entered, skip negative numbers using continue |
| 08 | `program08.cpp` | Print multiplication table for a given number, but stop when product exceeds 50 |
| 09 | `program09.cpp` | Demonstrate default case when no matching switch case exists |
| 10 | `program10.cpp` | Count positive numbers entered by the user until 0 is entered (break) |
| 11 | `program11.cpp` | Calculate factorial of a number using while loop |
| 12 | `program12.cpp` | Generate Fibonacci series using while loop |
| 13 | `program13.cpp` | Find and print all prime numbers between 1 and N |
| 14 | `program14.cpp` | Check whether a given number is Armstrong or not |
| 15 | `program15.cpp` | Display Armstrong numbers between 1 and 500 |
| 16 | `program16.cpp` | Check whether a number is perfect number |
| 17 | `program17.cpp` | Display all perfect numbers between 1 and 1000 |
| 18 | `program18.cpp` | Check whether a number is strong number |
| 19 | `program19.cpp` | Display all strong numbers between 1 and 500 |
| 20 | `program20.cpp` | Print reverse of a number and check if it is palindrome |
| 21 | `program21.cpp` | Find the sum of all even and odd digits in a given number |
| 22 | `program22.cpp` | Check whether a given number is Harshad number |
| 23 | `program23.cpp` | Display all Harshad numbers between 1 and 100 |
| 24 | `program24.cpp` | Display the multiplication tables from 1 to 10 |
| 25 | `program25.cpp` | Print prime factors of a given number |
| 26 | `program26.cpp` | Find LCM of two numbers using loops |
| 27 | `program27.cpp` | Find GCD of two numbers using loops |
| 28 | `program28.cpp` | Display the sum of series: 1 + 2 + 3 + ... + N |
| 29 | `program29.cpp` | Display the sum of series: 1² + 2² + 3² + ... + N² |
| 30 | `program30.cpp` | Display the sum of series: 1³ + 2³ + 3³ + ... + N³ |

---

## Detailed Task Documentation

### Task 01: Print numbers from 1 to 10, but skip 5 using continue

- **File:** [`program01.cpp`](./program01.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 01: Write a program to print numbers from 1 to 10, but skip 5 using continue.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 1 to 10 (skipping 5):" << endl;

    for (int number = 1; number <= 10; ++number) {
        if (number == 5) {
            continue; // Skip the iteration when number is 5
        }
        cout << number << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Printing numbers from 1 to 10 (skipping 5):
1 2 3 4 6 7 8 9 10
```

---

### Task 02: Print numbers from 1 to 10, but stop at 7 using break

- **File:** [`program02.cpp`](./program02.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 02: Write a program to print numbers from 1 to 10, but stop at 7 using break.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Printing numbers from 1 to 10 (stopping when reaching 7):" << endl;

    for (int number = 1; number <= 10; ++number) {
        if (number == 7) {
            break; // Stop and exit the loop when number is 7
        }
        cout << number << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Printing numbers from 1 to 10 (stopping when reaching 7):
1 2 3 4 5 6
```

---

### Task 03: Search for a number in a sequence; stop searching if found (break)

- **File:** [`program03.cpp`](./program03.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 03: Write a program to search for a number in a sequence; stop searching if found (break).
 */

#include <iostream>
using namespace std;

int main() {
    int sequenceLength;
    cout << "Enter the number of elements in the sequence: ";
    cin >> sequenceLength;

    int numbers[100];
    cout << "Enter " << sequenceLength << " integers:" << endl;
    for (int i = 0; i < sequenceLength; ++i) {
        cin >> numbers[i];
    }

    int targetNumber;
    cout << "Enter the number to search: ";
    cin >> targetNumber;

    bool found = false;
    int foundIndex = -1;

    for (int i = 0; i < sequenceLength; ++i) {
        if (numbers[i] == targetNumber) {
            found = true;
            foundIndex = i;
            break; // Stop searching immediately upon finding
        }
    }

    if (found) {
        cout << "Number " << targetNumber << " found at position " << (foundIndex + 1) << " (index " << foundIndex << ")." << endl;
    } else {
        cout << "Number " << targetNumber << " not found in the sequence." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
10 25 38 42 55
42
Output:
Enter the number of elements in the sequence: 5
Enter 5 integers:
10 25 38 42 55
Enter the number to search: 42
Number 42 found at position 4 (index 3).
```

---

### Task 04: Display even numbers between 1 and 20, skipping multiples of 4 (continue)

- **File:** [`program04.cpp`](./program04.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 04: Write a program to display even numbers between 1 and 20, skipping multiples of 4 (continue).
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Even numbers between 1 and 20 (excluding multiples of 4):" << endl;

    for (int number = 1; number <= 20; ++number) {
        if (number % 2 != 0) {
            continue; // Skip odd numbers
        }
        if (number % 4 == 0) {
            continue; // Skip multiples of 4
        }
        cout << number << " ";
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Even numbers between 1 and 20 (excluding multiples of 4):
2 6 10 14 18
```

---

### Task 05: Simulate a menu-driven calculator with default in switch

- **File:** [`program05.cpp`](./program05.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 05: Write a program to simulate a menu-driven calculator with default in switch.
 */

#include <iostream>
using namespace std;

int main() {
    int choice;
    double operand1, operand2;

    cout << "=== Menu-Driven Calculator ===" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    cout << "Enter first number: ";
    cin >> operand1;
    cout << "Enter second number: ";
    cin >> operand2;

    switch (choice) {
        case 1:
            cout << "Result: " << operand1 << " + " << operand2 << " = " << (operand1 + operand2) << endl;
            break;
        case 2:
            cout << "Result: " << operand1 << " - " << operand2 << " = " << (operand1 - operand2) << endl;
            break;
        case 3:
            cout << "Result: " << operand1 << " * " << operand2 << " = " << (operand1 * operand2) << endl;
            break;
        case 4:
            if (operand2 != 0) {
                cout << "Result: " << operand1 << " / " << operand2 << " = " << (operand1 / operand2) << endl;
            } else {
                cout << "Error: Division by zero is not allowed." << endl;
            }
            break;
        default:
            cout << "Invalid choice! Please select an option between 1 and 4." << endl;
            break;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 3
6 7
Output:
=== Menu-Driven Calculator ===
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
Enter your choice (1-4): 3
Enter first number: 6
Enter second number: 7
Result: 6 * 7 = 42
```

---

### Task 06: Check if a number is prime, terminate loop early using break

- **File:** [`program06.cpp`](./program06.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 06: Write a program to check if a number is prime, terminate loop early using break.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    bool isPrime = true;

    if (number <= 1) {
        isPrime = false;
    } else {
        for (int divisor = 2; divisor * divisor <= number; ++divisor) {
            if (number % divisor == 0) {
                isPrime = false;
                break; // Early termination as factor found
            }
        }
    }

    if (isPrime) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 37
Output:
Enter an integer: 37
37 is a prime number.
```

---

### Task 07: Read numbers until -1 is entered, skip negative numbers using continue

- **File:** [`program07.cpp`](./program07.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 07: Write a program to read numbers until -1 is entered, skip negative numbers using continue.
 */

#include <iostream>
using namespace std;

int main() {
    int value;
    int positiveCount = 0;
    long long positiveSum = 0;

    cout << "Enter numbers (enter -1 to stop):" << endl;

    while (true) {
        cin >> value;

        if (value == -1) {
            break; // Stop reading when -1 is entered
        }

        if (value < 0) {
            cout << "Skipping negative number: " << value << endl;
            continue; // Skip any other negative number
        }

        positiveSum += value;
        positiveCount++;
    }

    cout << "Total valid non-negative numbers processed: " << positiveCount << endl;
    cout << "Sum of valid numbers: " << positiveSum << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 10 -5 20 -8 30 -1
Output:
Enter numbers (enter -1 to stop):
Skipping negative number: -5
Skipping negative number: -8
Total valid non-negative numbers processed: 3
Sum of valid numbers: 60
```

---

### Task 08: Print multiplication table for a given number, but stop when product exceeds 50

- **File:** [`program08.cpp`](./program08.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 08: Write a program to print multiplication table for a given number, but stop when the product exceeds 50.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    cout << "Multiplication table of " << number << " (stopping when product > 50):" << endl;

    for (int multiplier = 1; multiplier <= 20; ++multiplier) {
        int product = number * multiplier;
        if (product > 50) {
            cout << "Product " << product << " exceeds 50. Stopping loop using break." << endl;
            break;
        }
        cout << number << " x " << multiplier << " = " << product << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 8
Output:
Enter a number: 8
Multiplication table of 8 (stopping when product > 50):
8 x 1 = 8
8 x 2 = 16
8 x 3 = 24
8 x 4 = 32
8 x 5 = 40
8 x 6 = 48
Product 56 exceeds 50. Stopping loop using break.
```

---

### Task 09: Demonstrate default case when no matching switch case exists

- **File:** [`program09.cpp`](./program09.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 09: Write a program to demonstrate default case when no matching switch case exists.
 */

#include <iostream>
using namespace std;

int main() {
    int rating;

    cout << "Enter service rating (1 to 5): ";
    cin >> rating;

    switch (rating) {
        case 1:
            cout << "Rating 1: Poor" << endl;
            break;
        case 2:
            cout << "Rating 2: Below Average" << endl;
            break;
        case 3:
            cout << "Rating 3: Average" << endl;
            break;
        case 4:
            cout << "Rating 4: Good" << endl;
            break;
        case 5:
            cout << "Rating 5: Excellent" << endl;
            break;
        default:
            // This block executes when no case matches the value of rating
            cout << "Default Case Triggered: Invalid rating (" << rating << ")! Please provide a score between 1 and 5." << endl;
            break;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 9
Output:
Enter service rating (1 to 5): 9
Default Case Triggered: Invalid rating (9)! Please provide a score between 1 and 5.
```

---

### Task 10: Count positive numbers entered by the user until 0 is entered (break)

- **File:** [`program10.cpp`](./program10.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 10: Write a program to count positive numbers entered by the user until 0 is entered (break).
 */

#include <iostream>
using namespace std;

int main() {
    int value;
    int positiveCount = 0;

    cout << "Enter numbers (enter 0 to terminate):" << endl;

    while (true) {
        cin >> value;

        if (value == 0) {
            break; // Stop when 0 is entered
        }

        if (value > 0) {
            positiveCount++;
        }
    }

    cout << "Total positive numbers entered: " << positiveCount << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5 -2 14 27 -9 8 0
Output:
Enter numbers (enter 0 to terminate):
Total positive numbers entered: 4
```

---

### Task 11: Calculate factorial of a number using while loop

- **File:** [`program11.cpp`](./program11.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 11: Write a program to calculate factorial of a number using while loop.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        int temp = number;
        unsigned long long factorial = 1;

        while (temp > 1) {
            factorial *= temp;
            temp--;
        }

        cout << "Factorial of " << number << " (" << number << "!) = " << factorial << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 6
Output:
Enter a non-negative integer: 6
Factorial of 6 (6!) = 720
```

---

### Task 12: Generate Fibonacci series using while loop

- **File:** [`program12.cpp`](./program12.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 12: Write a program to generate Fibonacci series using while loop.
 */

#include <iostream>
using namespace std;

int main() {
    int terms;
    cout << "Enter the number of terms: ";
    cin >> terms;

    if (terms <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long first = 0, second = 1;
    int count = 1;

    cout << "Fibonacci series up to " << terms << " terms:" << endl;

    while (count <= terms) {
        if (count == 1) {
            cout << first;
        } else if (count == 2) {
            cout << ", " << second;
        } else {
            long long next = first + second;
            cout << ", " << next;
            first = second;
            second = next;
        }
        count++;
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 7
Output:
Enter the number of terms: 7
Fibonacci series up to 7 terms:
0, 1, 1, 2, 3, 5, 8
```

---

### Task 13: Find and print all prime numbers between 1 and N

- **File:** [`program13.cpp`](./program13.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 13: Write a program to find and print all prime numbers between 1 and N.
 */

#include <iostream>
using namespace std;

int main() {
    int limitN;
    cout << "Enter upper limit N: ";
    cin >> limitN;

    cout << "Prime numbers between 1 and " << limitN << " are:" << endl;

    for (int candidate = 2; candidate <= limitN; ++candidate) {
        bool isPrime = true;

        for (int divisor = 2; divisor * divisor <= candidate; ++divisor) {
            if (candidate % divisor == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << candidate << " ";
        }
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 25
Output:
Enter upper limit N: 25
Prime numbers between 1 and 25 are:
2 3 5 7 11 13 17 19 23
```

---

### Task 14: Check whether a given number is Armstrong or not

- **File:** [`program14.cpp`](./program14.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 14: Write a program to check whether a given number is Armstrong or not.
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int originalNumber;
    cout << "Enter a positive integer: ";
    cin >> originalNumber;

    if (originalNumber < 0) {
        cout << "Negative numbers cannot be Armstrong numbers." << endl;
        return 0;
    }

    // Count number of digits
    int temp = originalNumber;
    int digitCount = 0;
    while (temp > 0) {
        digitCount++;
        temp /= 10;
    }

    // Compute sum of power of each digit
    temp = originalNumber;
    long long sumOfPowers = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sumOfPowers += round(pow(digit, digitCount));
        temp /= 10;
    }

    if (sumOfPowers == originalNumber) {
        cout << originalNumber << " is an Armstrong number." << endl;
    } else {
        cout << originalNumber << " is NOT an Armstrong number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 153
Output:
Enter a positive integer: 153
153 is an Armstrong number.
```

---

### Task 15: Display Armstrong numbers between 1 and 500

- **File:** [`program15.cpp`](./program15.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 15: Write a program to display Armstrong numbers between 1 and 500.
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Armstrong numbers between 1 and 500 are:" << endl;

    for (int num = 1; num <= 500; ++num) {
        // Count digits
        int temp = num;
        int digitCount = 0;
        while (temp > 0) {
            digitCount++;
            temp /= 10;
        }

        // Sum powers
        temp = num;
        long long sum = 0;
        while (temp > 0) {
            int digit = temp % 10;
            sum += round(pow(digit, digitCount));
            temp /= 10;
        }

        if (sum == num) {
            cout << num << " ";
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
Armstrong numbers between 1 and 500 are:
1 2 3 4 5 6 7 8 9 153 370 371 407
```

---

### Task 16: Check whether a number is perfect number

- **File:** [`program16.cpp`](./program16.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 16: Write a program to check whether a number is perfect number.
 */

#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 0;
    }

    // A perfect number equals the sum of its proper positive divisors
    long long sumOfDivisors = 0;
    for (long long i = 1; i <= number / 2; ++i) {
        if (number % i == 0) {
            sumOfDivisors += i;
        }
    }

    if (sumOfDivisors == number) {
        cout << number << " is a Perfect Number." << endl;
    } else {
        cout << number << " is NOT a Perfect Number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 28
Output:
Enter a positive integer: 28
28 is a Perfect Number.
```

---

### Task 17: Display all perfect numbers between 1 and 1000

- **File:** [`program17.cpp`](./program17.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 17: Write a program to display all perfect numbers between 1 and 1000.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Perfect numbers between 1 and 1000 are:" << endl;

    for (int num = 1; num <= 1000; ++num) {
        int sumOfDivisors = 0;

        for (int i = 1; i <= num / 2; ++i) {
            if (num % i == 0) {
                sumOfDivisors += i;
            }
        }

        if (sumOfDivisors == num) {
            cout << num << " ";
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
Perfect numbers between 1 and 1000 are:
6 28 496
```

---

### Task 18: Check whether a number is strong number

- **File:** [`program18.cpp`](./program18.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 18: Write a program to check whether a number is strong number.
 */

#include <iostream>
using namespace std;

// Helper function to calculate factorial of a single digit
int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    return fact;
}

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    int temp = number;
    long long sumOfFactorials = 0;

    // Strong number: sum of factorials of digits equals the number
    while (temp > 0) {
        int digit = temp % 10;
        sumOfFactorials += factorial(digit);
        temp /= 10;
    }

    if (sumOfFactorials == number && number > 0) {
        cout << number << " is a Strong Number." << endl;
    } else {
        cout << number << " is NOT a Strong Number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 145
Output:
Enter a positive integer: 145
145 is a Strong Number.
```

---

### Task 19: Display all strong numbers between 1 and 500

- **File:** [`program19.cpp`](./program19.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 19: Write a program to display all strong numbers between 1 and 500.
 */

#include <iostream>
using namespace std;

int digitFactorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    return fact;
}

int main() {
    cout << "Strong numbers between 1 and 500 are:" << endl;

    for (int num = 1; num <= 500; ++num) {
        int temp = num;
        int sum = 0;

        while (temp > 0) {
            int digit = temp % 10;
            sum += digitFactorial(digit);
            temp /= 10;
        }

        if (sum == num) {
            cout << num << " ";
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
Strong numbers between 1 and 500 are:
1 2 145
```

---

### Task 20: Print reverse of a number and check if it is palindrome

- **File:** [`program20.cpp`](./program20.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 20: Write a program to print reverse of a number and check if it’s palindrome.
 */

#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter an integer: ";
    cin >> number;

    long long original = number;
    long long reversedNum = 0;
    long long temp = (number < 0) ? -number : number;

    while (temp > 0) {
        reversedNum = reversedNum * 10 + (temp % 10);
        temp /= 10;
    }

    if (number < 0) {
        reversedNum = -reversedNum;
    }

    cout << "Reversed Number: " << reversedNum << endl;

    if (original >= 0 && original == reversedNum) {
        cout << original << " is a Palindrome number." << endl;
    } else {
        cout << original << " is NOT a Palindrome number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 1221
Output:
Enter an integer: 1221
Reversed Number: 1221
1221 is a Palindrome number.
```

---

### Task 21: Find the sum of all even and odd digits in a given number

- **File:** [`program21.cpp`](./program21.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 21: Write a program to find the sum of all even and odd digits in a given number.
 */

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long number;
    cout << "Enter an integer: ";
    cin >> number;

    long long temp = abs(number);
    int evenSum = 0;
    int oddSum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        if (digit % 2 == 0) {
            evenSum += digit;
        } else {
            oddSum += digit;
        }
        temp /= 10;
    }

    cout << "For the number " << number << ":" << endl;
    cout << "Sum of even digits: " << evenSum << endl;
    cout << "Sum of odd digits: " << oddSum << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 25831
Output:
Enter an integer: 25831
For the number 25831:
Sum of even digits: 10
Sum of odd digits: 9
```

---

### Task 22: Check whether a given number is Harshad number

- **File:** [`program22.cpp`](./program22.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 22: Write a program to check whether a given number is Harshad number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 0) {
        cout << "Harshad numbers are positive integers." << endl;
        return 0;
    }

    int temp = number;
    int sumOfDigits = 0;

    while (temp > 0) {
        sumOfDigits += (temp % 10);
        temp /= 10;
    }

    // A Harshad number is divisible by the sum of its digits
    if (number % sumOfDigits == 0) {
        cout << number << " is a Harshad (Niven) number because it is divisible by " << sumOfDigits << "." << endl;
    } else {
        cout << number << " is NOT a Harshad number." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 18
Output:
Enter a positive integer: 18
18 is a Harshad (Niven) number because it is divisible by 9.
```

---

### Task 23: Display all Harshad numbers between 1 and 100

- **File:** [`program23.cpp`](./program23.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 23: Write a program to display all Harshad numbers between 1 and 100.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Harshad numbers between 1 and 100 are:" << endl;

    for (int num = 1; num <= 100; ++num) {
        int temp = num;
        int sumOfDigits = 0;

        while (temp > 0) {
            sumOfDigits += (temp % 10);
            temp /= 10;
        }

        if (num % sumOfDigits == 0) {
            cout << num << " ";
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
Harshad numbers between 1 and 100 are:
1 2 3 4 5 6 7 8 9 10 12 18 20 21 24 27 30 36 40 42 45 48 50 54 60 63 70 72 80 81 84 90 100
```

---

### Task 24: Display the multiplication tables from 1 to 10

- **File:** [`program24.cpp`](./program24.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 24: Write a program to display the multiplication tables from 1 to 10.
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Multiplication Tables from 1 to 10:" << endl;
    cout << "===================================" << endl;

    for (int i = 1; i <= 10; ++i) {
        cout << "\n--- Table of " << i << " ---" << endl;
        for (int j = 1; j <= 10; ++j) {
            cout << setw(2) << i << " x " << setw(2) << j << " = " << setw(3) << (i * j) << endl;
        }
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: (None)
Output:
Multiplication Tables from 1 to 10:
Table of 1 to 10 printed cleanly.
```

---

### Task 25: Print prime factors of a given number

- **File:** [`program25.cpp`](./program25.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 25: Write a program to print prime factors of a given number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 1) {
        cout << "No prime factors exist for " << number << "." << endl;
        return 0;
    }

    cout << "Prime factors of " << number << " are: ";

    // Factor out 2s
    while (number % 2 == 0) {
        cout << 2 << " ";
        number /= 2;
    }

    // Factor out odd numbers
    for (int divisor = 3; divisor * divisor <= number; divisor += 2) {
        while (number % divisor == 0) {
            cout << divisor << " ";
            number /= divisor;
        }
    }

    // Remaining prime
    if (number > 2) {
        cout << number;
    }
    cout << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 84
Output:
Enter a positive integer: 84
Prime factors of 84 are: 2 2 3 7
```

---

### Task 26: Find LCM of two numbers using loops

- **File:** [`program26.cpp`](./program26.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 26: Write a program to find LCM of two numbers using loops.
 */

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;

    int maxVal = (num1 > num2) ? num1 : num2;
    int lcm = maxVal;

    while (true) {
        if (lcm % num1 == 0 && lcm % num2 == 0) {
            break; // Found LCM
        }
        lcm++;
    }

    cout << "The LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 12 18
Output:
Enter two positive integers: 12 18
The LCM of 12 and 18 is: 36
```

---

### Task 27: Find GCD of two numbers using loops

- **File:** [`program27.cpp`](./program27.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 27: Write a program to find GCD of two numbers using loops.
 */

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;

    int a = num1, b = num2;

    // Euclidean algorithm using a while loop
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    cout << "The GCD (HCF) of " << num1 << " and " << num2 << " is: " << a << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 48 18
Output:
Enter two positive integers: 48 18
The GCD (HCF) of 48 and 18 is: 6
```

---

### Task 28: Display the sum of series: 1 + 2 + 3 + ... + N

- **File:** [`program28.cpp`](./program28.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 28: Write a program to display the sum of series: 1 + 2 + 3 + ... + N.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter value of N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long sum = 0;
    cout << "Series: ";
    for (int i = 1; i <= n; ++i) {
        sum += i;
        cout << i << (i == n ? "" : " + ");
    }

    cout << "\nTotal Sum = " << sum << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 5
Output:
Enter value of N: 5
Series: 1 + 2 + 3 + 4 + 5
Total Sum = 15
```

---

### Task 29: Display the sum of series: 1² + 2² + 3² + ... + N²

- **File:** [`program29.cpp`](./program29.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 29: Write a program to display the sum of series: 1² + 2² + 3² + ... + N².
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter value of N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long sumOfSquares = 0;
    cout << "Series: ";
    for (int i = 1; i <= n; ++i) {
        sumOfSquares += (1LL * i * i);
        cout << i << "^2" << (i == n ? "" : " + ");
    }

    cout << "\nSum of squares = " << sumOfSquares << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 4
Output:
Enter value of N: 4
Series: 1^2 + 2^2 + 3^2 + 4^2
Sum of squares = 30
```

---

### Task 30: Display the sum of series: 1³ + 2³ + 3³ + ... + N³

- **File:** [`program30.cpp`](./program30.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 30: Write a program to display the sum of series: 1³ + 2³ + 3³ + ... + N³.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter value of N: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    long long sumOfCubes = 0;
    cout << "Series: ";
    for (int i = 1; i <= n; ++i) {
        sumOfCubes += (1LL * i * i * i);
        cout << i << "^3" << (i == n ? "" : " + ");
    }

    cout << "\nSum of cubes = " << sumOfCubes << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 4
Output:
Enter value of N: 4
Series: 1^3 + 2^3 + 3^3 + 4^3
Sum of cubes = 100
```

---

