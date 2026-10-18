# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-07: String Handling using Built-in Functions in C++
**Comprehensive Implementation and Execution Report**

---

### Objectives
- To understand C-style string manipulation in C++.
- To master standard library string functions: `strlen()`, `strcpy()`, `strncpy()`, `strcat()`, `strcmp()`, `strrev()`, `strchr()`, `strrchr()`, and `strstr()`.
- To solve practical string processing problems (Anagrams, Palindromes, Searching, Tokenization).

---

## Task Summary Table

| No. | File Name | Program Description | Built-in Function Used |
|:---:|:---|:---|:---|
| 01 | `program01.cpp` | Input a string and find its length using strlen() |
| 02 | `program02.cpp` | Count the number of vowels in a string using strlen() |
| 03 | `program03.cpp` | Copy one string to another using strcpy() |
| 04 | `program04.cpp` | Input two strings and check if they are equal using strcpy() and comparison |
| 05 | `program05.cpp` | Concatenate two strings using strcat() |
| 06 | `program06.cpp` | Join first name and last name using strcat() |
| 07 | `program07.cpp` | Compare two strings using strcmp() |
| 08 | `program08.cpp` | Check if two strings are equal (case-sensitive) using strcmp() |
| 09 | `program09.cpp` | Arrange an array of strings in alphabetical order using strcmp() |
| 10 | `program10.cpp` | Reverse a string using strrev() |
| 11 | `program11.cpp` | Check if a string is palindrome using strrev() |
| 12 | `program12.cpp` | Find the first occurrence of a character in a string using strchr() |
| 13 | `program13.cpp` | Find the last occurrence of a character in a string using strrchr() |
| 14 | `program14.cpp` | Find a substring inside another string using strstr() |
| 15 | `program15.cpp` | Check if one string is present in another using strstr() |
| 16 | `program16.cpp` | Count the number of words in a string using strlen() and spaces |
| 17 | `program17.cpp` | Remove all vowels from a string using string functions |
| 18 | `program18.cpp` | Copy only first 5 characters of one string to another using strncpy() |
| 19 | `program19.cpp` | Join multiple strings into one sentence using strcat() |
| 20 | `program20.cpp` | Check whether two strings are anagrams using string functions |

---

## Detailed Task Documentation

### Task 01: Input a string and find its length using strlen()

- **File:** [`program01.cpp`](./program01.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 01: Write a program to input a string and find its length using strlen().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[100];

    cout << "Enter a string: ";
    cin.getline(text, 100);

    // Finding length using built-in function strlen()
    size_t length = strlen(text);

    cout << "The entered string is: \"" << text << "\"" << endl;
    cout << "Length of the string using strlen(): " << length << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: COER University
Output:
Enter a string: COER University
The entered string is: "COER University"
Length of the string using strlen(): 15
```

---

### Task 02: Count the number of vowels in a string using strlen()

- **File:** [`program02.cpp`](./program02.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 02: Write a program to count the number of vowels in a string using strlen().
 */

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char text[100];

    cout << "Enter a string: ";
    cin.getline(text, 100);

    int vowelCount = 0;
    size_t length = strlen(text);

    for (size_t i = 0; i < length; ++i) {
        char ch = tolower(text[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }

    cout << "Number of vowels in \"" << text << "\": " << vowelCount << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Programming in C++
Output:
Enter a string: Programming in C++
Number of vowels in "Programming in C++": 4
```

---

### Task 03: Copy one string to another using strcpy()

- **File:** [`program03.cpp`](./program03.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 03: Write a program to copy one string to another using strcpy().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sourceString[100];
    char destinationString[100];

    cout << "Enter source string: ";
    cin.getline(sourceString, 100);

    // Copying sourceString to destinationString using strcpy()
    strcpy(destinationString, sourceString);

    cout << "Source String: " << sourceString << endl;
    cout << "Copied Destination String: " << destinationString << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Antigravity IDE
Output:
Enter source string: Antigravity IDE
Source String: Antigravity IDE
Copied Destination String: Antigravity IDE
```

---

### Task 04: Input two strings and check if they are equal using strcpy() and comparison

- **File:** [`program04.cpp`](./program04.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 04: Write a program to input two strings and check if they are equal using strcpy() and comparison.
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[100], secondString[100];
    char backupFirst[100], backupSecond[100];

    cout << "Enter first string: ";
    cin.getline(firstString, 100);
    cout << "Enter second string: ";
    cin.getline(secondString, 100);

    // Make local copies using strcpy()
    strcpy(backupFirst, firstString);
    strcpy(backupSecond, secondString);

    // Check equality character by character after copying
    bool areEqual = true;
    size_t len1 = strlen(backupFirst);
    size_t len2 = strlen(backupSecond);

    if (len1 != len2) {
        areEqual = false;
    } else {
        for (size_t i = 0; i < len1; ++i) {
            if (backupFirst[i] != backupSecond[i]) {
                areEqual = false;
                break;
            }
        }
    }

    if (areEqual) {
        cout << "Both strings are EQUAL." << endl;
    } else {
        cout << "Both strings are NOT EQUAL." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Computer
Computer
Output:
Enter first string: Computer
Enter second string: Computer
Both strings are EQUAL.
```

---

### Task 05: Concatenate two strings using strcat()

- **File:** [`program05.cpp`](./program05.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 05: Write a program to concatenate two strings using strcat().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char targetString[200];
    char appendString[100];

    cout << "Enter the first string: ";
    cin.getline(targetString, 100);

    cout << "Enter the second string to append: ";
    cin.getline(appendString, 100);

    // Concatenate second string to the first using strcat()
    strcat(targetString, appendString);

    cout << "Concatenated Result: " << targetString << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Hello 
World!
Output:
Enter the first string: Hello 
Enter the second string to append: World!
Concatenated Result: Hello World!
```

---

### Task 06: Join first name and last name using strcat()

- **File:** [`program06.cpp`](./program06.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 06: Write a program to join first name and last name using strcat().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstName[50];
    char lastName[50];
    char fullName[120] = "";

    cout << "Enter First Name: ";
    cin >> firstName;

    cout << "Enter Last Name: ";
    cin >> lastName;

    // Join names using strcat()
    strcat(fullName, firstName);
    strcat(fullName, " ");      // Add space between first and last name
    strcat(fullName, lastName);

    cout << "Full Name: " << fullName << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Krishna
Sharma
Output:
Enter First Name: Krishna
Enter Last Name: Sharma
Full Name: Krishna Sharma
```

---

### Task 07: Compare two strings using strcmp()

- **File:** [`program07.cpp`](./program07.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 07: Write a program to compare two strings using strcmp().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[100], str2[100];

    cout << "Enter first string: ";
    cin.getline(str1, 100);

    cout << "Enter second string: ";
    cin.getline(str2, 100);

    int result = strcmp(str1, str2);

    if (result == 0) {
        cout << "Both strings are equal." << endl;
    } else if (result < 0) {
        cout << "\"" << str1 << "\" is lexicographically smaller than \"" << str2 << "\"" << endl;
    } else {
        cout << "\"" << str1 << "\" is lexicographically greater than \"" << str2 << "\"" << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Apple
Banana
Output:
Enter first string: Apple
Enter second string: Banana
"Apple" is lexicographically smaller than "Banana"
```

---

### Task 08: Check if two strings are equal (case-sensitive) using strcmp()

- **File:** [`program08.cpp`](./program08.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 08: Write a program to check if two strings are equal (case-sensitive) using strcmp().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[100], secondString[100];

    cout << "Enter string 1: ";
    cin.getline(firstString, 100);

    cout << "Enter string 2: ";
    cin.getline(secondString, 100);

    if (strcmp(firstString, secondString) == 0) {
        cout << "Result: The strings are EQUAL (Case-Sensitive Match)." << endl;
    } else {
        cout << "Result: The strings are NOT equal (Case-Sensitive Mismatch)." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Code
code
Output:
Enter string 1: Code
Enter string 2: code
Result: The strings are NOT equal (Case-Sensitive Mismatch).
```

---

### Task 09: Arrange an array of strings in alphabetical order using strcmp()

- **File:** [`program09.cpp`](./program09.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 09: Write a program to arrange an array of strings in alphabetical order using strcmp().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int count;
    cout << "Enter number of words/strings: ";
    cin >> count;

    char stringsList[50][100];
    char temp[100];

    cout << "Enter " << count << " strings:" << endl;
    for (int i = 0; i < count; ++i) {
        cin >> stringsList[i];
    }

    // Sort using strcmp()
    for (int i = 0; i < count - 1; ++i) {
        for (int j = 0; j < count - i - 1; ++j) {
            if (strcmp(stringsList[j], stringsList[j + 1]) > 0) {
                strcpy(temp, stringsList[j]);
                strcpy(stringsList[j], stringsList[j + 1]);
                strcpy(stringsList[j + 1], temp);
            }
        }
    }

    cout << "\nStrings in Alphabetical Order:" << endl;
    for (int i = 0; i < count; ++i) {
        cout << (i + 1) << ". " << stringsList[i] << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: 4
Orange Banana Apple Mango
Output:
Strings in Alphabetical Order:
1. Apple
2. Banana
3. Mango
4. Orange
```

---

### Task 10: Reverse a string using strrev()

- **File:** [`program10.cpp`](./program10.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 10: Write a program to reverse a string using strrev().
 */

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

// Provide portable strrev if not built-in on standard non-MSVC compilers
#ifndef _WIN32
char* strrev(char* str) {
    int i = 0, j = strlen(str) - 1;
    while (i < j) {
        swap(str[i], str[j]);
        i++;
        j--;
    }
    return str;
}
#endif

int main() {
    char text[100];

    cout << "Enter a string to reverse: ";
    cin.getline(text, 100);

    cout << "Original String: " << text << endl;

    // Reverse string using strrev()
    strrev(text);

    cout << "Reversed String: " << text << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: antigravity
Output:
Enter a string to reverse: antigravity
Original String: antigravity
Reversed String: ytivargitna
```

---

### Task 11: Check if a string is palindrome using strrev()

- **File:** [`program11.cpp`](./program11.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 11: Write a program to check if a string is palindrome using strrev().
 */

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

#ifndef _WIN32
char* strrev(char* str) {
    int i = 0, j = strlen(str) - 1;
    while (i < j) {
        swap(str[i], str[j]);
        i++;
        j--;
    }
    return str;
}
#endif

int main() {
    char original[100], copyStr[100];

    cout << "Enter a string: ";
    cin.getline(original, 100);

    // Duplicate original string before reversing
    strcpy(copyStr, original);

    // Reverse copyStr using strrev()
    strrev(copyStr);

    // Compare original and reversed string
    if (strcmp(original, copyStr) == 0) {
        cout << "\"" << original << "\" is a Palindrome string." << endl;
    } else {
        cout << "\"" << original << "\" is NOT a Palindrome string." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: madam
Output:
Enter a string: madam
"madam" is a Palindrome string.
```

---

### Task 12: Find the first occurrence of a character in a string using strchr()

- **File:** [`program12.cpp`](./program12.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 12: Write a program to find the first occurrence of a character in a string using strchr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[100];
    char target;

    cout << "Enter a string: ";
    cin.getline(text, 100);

    cout << "Enter character to find: ";
    cin >> target;

    // strchr() returns pointer to first occurrence
    char* pointer = strchr(text, target);

    if (pointer != nullptr) {
        int index = pointer - text;
        cout << "First occurrence of '" << target << "' found at index " << index << " (Position " << (index + 1) << ")." << endl;
    } else {
        cout << "Character '" << target << "' not found in the string." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: university
i
Output:
Enter a string: university
Enter character to find: i
First occurrence of 'i' found at index 2 (Position 3).
```

---

### Task 13: Find the last occurrence of a character in a string using strrchr()

- **File:** [`program13.cpp`](./program13.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 13: Write a program to find the last occurrence of a character in a string using strrchr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[100];
    char target;

    cout << "Enter a string: ";
    cin.getline(text, 100);

    cout << "Enter character to find: ";
    cin >> target;

    // strrchr() returns pointer to last occurrence
    char* pointer = strrchr(text, target);

    if (pointer != nullptr) {
        int index = pointer - text;
        cout << "Last occurrence of '" << target << "' found at index " << index << " (Position " << (index + 1) << ")." << endl;
    } else {
        cout << "Character '" << target << "' not found in the string." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: roorkee
e
Output:
Enter a string: roorkee
Enter character to find: e
Last occurrence of 'e' found at index 6 (Position 7).
```

---

### Task 14: Find a substring inside another string using strstr()

- **File:** [`program14.cpp`](./program14.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 14: Write a program to find a substring inside another string using strstr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char mainText[200];
    char subText[100];

    cout << "Enter main string: ";
    cin.getline(mainText, 200);

    cout << "Enter substring to locate: ";
    cin.getline(subText, 100);

    // strstr() returns pointer to first occurrence of substring
    char* location = strstr(mainText, subText);

    if (location != nullptr) {
        int index = location - mainText;
        cout << "Substring \"" << subText << "\" found starting at index " << index << " (Position " << (index + 1) << ")." << endl;
    } else {
        cout << "Substring \"" << subText << "\" was not found." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Welcome to COER University Roorkee
University
Output:
Enter main string: Welcome to COER University Roorkee
Enter substring to locate: University
Substring "University" found starting at index 16 (Position 17).
```

---

### Task 15: Check if one string is present in another using strstr()

- **File:** [`program15.cpp`](./program15.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 15: Write a program to check if one string is present in another using strstr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[200], searchPattern[100];

    cout << "Enter main string: ";
    cin.getline(text, 200);

    cout << "Enter string to check presence: ";
    cin.getline(searchPattern, 100);

    if (strstr(text, searchPattern) != nullptr) {
        cout << "Result: \"" << searchPattern << "\" IS PRESENT inside \"" << text << "\"." << endl;
    } else {
        cout << "Result: \"" << searchPattern << "\" is NOT PRESENT." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Data Structures and Algorithms
Algorithms
Output:
Result: "Algorithms" IS PRESENT inside "Data Structures and Algorithms".
```

---

### Task 16: Count the number of words in a string using strlen() and spaces

- **File:** [`program16.cpp`](./program16.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 16: Write a program to count the number of words in a string using strlen() and spaces.
 */

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char sentence[200];

    cout << "Enter a sentence: ";
    cin.getline(sentence, 200);

    size_t length = strlen(sentence);
    int wordCount = 0;
    bool inWord = false;

    for (size_t i = 0; i < length; ++i) {
        if (!isspace(sentence[i])) {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    cout << "Total number of words: " << wordCount << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Learning C++ is fun and practical
Output:
Total number of words: 6
```

---

### Task 17: Remove all vowels from a string using string functions

- **File:** [`program17.cpp`](./program17.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 17: Write a program to remove all vowels from a string using string functions.
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char inputString[200];
    char resultString[200] = "";
    const char* vowels = "aeiouAEIOU";

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    size_t len = strlen(inputString);
    int resultIndex = 0;

    for (size_t i = 0; i < len; ++i) {
        // strchr checks if current character is a vowel
        if (strchr(vowels, inputString[i]) == nullptr) {
            resultString[resultIndex++] = inputString[i];
        }
    }
    resultString[resultIndex] = '\0';

    cout << "Original String: " << inputString << endl;
    cout << "String after removing vowels: " << resultString << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Beautiful Garden
Output:
Original String: Beautiful Garden
String after removing vowels: Btfl Grdn
```

---

### Task 18: Copy only first 5 characters of one string to another using strncpy()

- **File:** [`program18.cpp`](./program18.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 18: Write a program to copy only first 5 characters of one string to another using strncpy().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char source[100];
    char destination[10] = {0};

    cout << "Enter a string (at least 5 characters): ";
    cin.getline(source, 100);

    // Copy first 5 characters using strncpy()
    strncpy(destination, source, 5);
    destination[5] = '\0'; // Explicitly null terminate

    cout << "Source String: " << source << endl;
    cout << "First 5 characters copied: " << destination << endl;

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: Antigravity
Output:
Source String: Antigravity
First 5 characters copied: Antig
```

---

### Task 19: Join multiple strings into one sentence using strcat()

- **File:** [`program19.cpp`](./program19.cpp)
#### Source Code
```cpp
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
```

#### Execution & Sample Output
```text
Sample Input: 4
C++ is very powerful
Output:
Combined Sentence: C++ is very powerful.
```

---

### Task 20: Check whether two strings are anagrams using string functions

- **File:** [`program20.cpp`](./program20.cpp)
#### Source Code
```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 20: Write a program to check whether two strings are anagrams using string functions.
 */

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

int main() {
    char str1[100], str2[100];
    char sorted1[100], sorted2[100];

    cout << "Enter first string: ";
    cin.getline(str1, 100);

    cout << "Enter second string: ";
    cin.getline(str2, 100);

    // If lengths differ, they cannot be anagrams
    if (strlen(str1) != strlen(str2)) {
        cout << "The strings are NOT anagrams (different lengths)." << endl;
        return 0;
    }

    strcpy(sorted1, str1);
    strcpy(sorted2, str2);

    int len = strlen(sorted1);
    sort(sorted1, sorted1 + len);
    sort(sorted2, sorted2 + len);

    // Compare sorted strings using strcmp()
    if (strcmp(sorted1, sorted2) == 0) {
        cout << "\"" << str1 << "\" and \"" << str2 << "\" are ANAGRAMS." << endl;
    } else {
        cout << "\"" << str1 << "\" and \"" << str2 << "\" are NOT anagrams." << endl;
    }

    return 0;
}
```

#### Execution & Sample Output
```text
Sample Input: listen
silent
Output:
Enter first string: listen
Enter second string: silent
"listen" and "silent" are ANAGRAMS.
```

---

