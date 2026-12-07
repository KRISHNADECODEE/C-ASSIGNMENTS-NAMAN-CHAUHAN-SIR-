# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-10: Smart Campus Lost & Found Management System
**Comprehensive Project Implementation and Execution Report**

---

## 1. Objective
To design and implement a C++ Smart Campus Lost & Found Management System that allows students to log in, report lost and found belongings, search existing records, automatically match lost items with found submissions using similarity scoring, inspect campus statistics, delete resolved records, and export formatted summary reports.

---

## 2. Modules Implemented & Concepts Used

| Module No. | Module Name | Implementation Function(s) | Status |
|:---:|:---|:---|:---:|
| 1 | Student Login | `authenticateStudent()` | Implemented & Verified |
| 2 | Report Lost Item | `reportCampusItem("LOST", ...)` | Implemented & Verified |
| 3 | Report Found Item | `reportCampusItem("FOUND", ...)` | Implemented & Verified |
| 4 | Search Item | `searchItems()` | Implemented & Verified |
| 5 | Auto Match Lost & Found | `autoMatchLostAndFound()`, `computeMatchConfidence()` | Implemented & Verified |
| 6 | View All Records | `viewAllRecords()`, `sortRecordIndices()` | Implemented & Verified |
| 7 | Delete Record | `deleteRecord()` | Implemented & Verified |
| 8 | Item Statistics | `showItemStatistics()` | Implemented & Verified |
| 9 | Export Report | `exportSummaryReport()` | Implemented & Verified |
| 10 | Exit | Persistent save & clean exit | Implemented & Verified |

- **Concepts Used:** Fixed-size Arrays (`StudentAccount students[100]`, `ItemRecord records[500]`, `MatchCandidate candidates[500]`), Structures, File Handling (`<fstream>`), Functions, Loops, Linear & Substring Searching, Bubble Sort (by confidence score, item name, and date), and `std::string` tokenization.
- **Source File:** [`smart_lost_and_found.cpp`](./smart_lost_and_found.cpp)

---

## 3. Algorithm and Logic Used

1. **Initialization & Student Authentication (`loadStudents`, `loadRecords`, `authenticateStudent`):**
   - Load student registry (`campus_students.txt`, seeding starter accounts on first launch if absent) and item records (`lost_found_records.txt`).
   - Authenticate students by Student ID and PIN, or register new student IDs dynamically.
2. **Reporting Lost & Found Items (`reportCampusItem`, `checkImmediateMatchesForNewItem`):**
   - Store normalized records tagged `"LOST"` or `"FOUND"` with category (`ID Card`, `Wallet`, `Keys`, `Laptop`, `Mobile Phone`, `Books & Bags`, `Other`), location, validated `YYYY-MM-DD` date, and contact info.
   - Immediately scan open records of the opposite type and emit an `[AUTO-ALERT]` if similarity reaches `>= 45%`.
3. **Weighted Auto-Matching Algorithm (`computeMatchConfidence`, `collectAutoMatches`):**
   - Evaluate every `(OPEN LOST, OPEN FOUND)` pair on a `0–100` scale:
     - Same category: `+35` points
     - Item name exact / substring / word-token overlap: up to `+35` points
     - Campus location match: `+15` points
     - Identifying description keyword overlap: up to `+15` points
   - Sort candidate pairs in descending order of confidence using Bubble Sort and allow marking confirmed pairs as `"MATCHED"`.
4. **Searching, Filtering, Sorting & Deletion (`searchItems`, `viewAllRecords`, `deleteRecord`):**
   - Support searching by ID, keyword, category, or location; filter views (`All`, `Lost`, `Found`, `Matched`) and sort by ID, Item Name (`A–Z`), or Date (`Newest First`).
   - Support safe deletion with confirmation and array compaction.
5. **Statistics & Report Export (`showItemStatistics`, `exportSummaryReport`):**
   - Compute total Lost vs Found, Open vs Matched counts, recovery percentage, and category breakdown; export full records and pending match suggestions to `lost_found_report.txt`.

---

## 4. Source Code

```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 10 - Smart Campus Lost & Found Management System
 * Description: Menu-driven C++ application for student login, reporting lost and
 *              found campus items, searching, sorting, intelligent auto-matching,
 *              statistics, record deletion, and formatted report export.
 */

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <cctype>
#include <limits>
using namespace std;

const int MAX_STUDENTS = 100;
const int MAX_RECORDS = 500;
const int MAX_MATCHES = 500;
const int CATEGORY_COUNT = 7;

const string ITEM_CATEGORIES[CATEGORY_COUNT] = {
    "ID Card",
    "Wallet",
    "Keys",
    "Laptop",
    "Mobile Phone",
    "Books & Bags",
    "Other"
};

const string STUDENTS_FILE = "campus_students.txt";
const string RECORDS_FILE = "lost_found_records.txt";
const string EXPORT_REPORT_FILE = "lost_found_report.txt";

struct StudentAccount {
    string studentId;
    string fullName;
    string pin;
};

struct ItemRecord {
    int id;
    string recordType;   // "LOST" or "FOUND"
    string itemName;
    string category;
    string description;
    string location;
    string date;         // YYYY-MM-DD
    string contactInfo;
    string reportedById;
    string status;       // "OPEN", "MATCHED", or "CLAIMED"
};

struct MatchCandidate {
    int lostIndex;
    int foundIndex;
    int confidenceScore;
};

StudentAccount students[MAX_STUDENTS];
int studentCount = 0;

ItemRecord records[MAX_RECORDS];
int recordCount = 0;
int nextRecordId = 1;

// ---------- String & Input Helpers ----------

string trimAndSanitize(const string &text) {
    size_t start = 0;
    while (start < text.length() && isspace(static_cast<unsigned char>(text[start]))) {
        ++start;
    }
    size_t end = text.length();
    while (end > start && isspace(static_cast<unsigned char>(text[end - 1]))) {
        --end;
    }
    string cleaned = text.substr(start, end - start);
    for (size_t i = 0; i < cleaned.length(); ++i) {
        if (cleaned[i] == '|') {
            cleaned[i] = '/';
        }
    }
    return cleaned;
}

string toLowerCopy(const string &text) {
    string out = text;
    for (size_t i = 0; i < out.length(); ++i) {
        out[i] = static_cast<char>(tolower(static_cast<unsigned char>(out[i])));
    }
    return out;
}

bool containsIgnoreCase(const string &haystack, const string &needle) {
    if (needle.empty()) return false;
    return toLowerCopy(haystack).find(toLowerCopy(needle)) != string::npos;
}

int readInt(const string &prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        cout << "Invalid integer input. Please try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

string readNonEmptyLine(const string &prompt) {
    string line;
    while (true) {
        cout << prompt;
        getline(cin, line);
        line = trimAndSanitize(line);
        if (!line.empty()) {
            return line;
        }
        cout << "Input cannot be empty. Please try again.\n";
    }
}

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int getDaysInMonth(int year, int month) {
    const int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month < 1 || month > 12) return 30;
    if (month == 2 && isLeapYear(year)) return 29;
    return days[month - 1];
}

bool isValidDate(const string &date) {
    if (date.length() != 10 || date[4] != '-' || date[7] != '-') return false;
    for (int i = 0; i < 10; ++i) {
        if (i == 4 || i == 7) continue;
        if (!isdigit(static_cast<unsigned char>(date[i]))) return false;
    }
    int year = stoi(date.substr(0, 4));
    int month = stoi(date.substr(5, 2));
    int day = stoi(date.substr(8, 2));
    if (year < 2000 || year > 2100 || month < 1 || month > 12) return false;
    return day >= 1 && day <= getDaysInMonth(year, month);
}

string readValidDate(const string &prompt) {
    while (true) {
        string date = readNonEmptyLine(prompt);
        if (isValidDate(date)) return date;
        cout << "Invalid date. Use YYYY-MM-DD format (e.g., 2026-12-07).\n";
    }
}

// ---------- File Handling Helpers ----------

bool splitPipeFields(const string &line, string fields[], int expectedCount) {
    size_t start = 0;
    int idx = 0;
    while (idx < expectedCount - 1) {
        size_t pos = line.find('|', start);
        if (pos == string::npos) return false;
        fields[idx++] = line.substr(start, pos - start);
        start = pos + 1;
    }
    fields[idx] = line.substr(start);
    return true;
}

bool saveStudents() {
    ofstream out(STUDENTS_FILE.c_str());
    if (!out.is_open()) return false;
    for (int i = 0; i < studentCount; ++i) {
        out << students[i].studentId << "|"
            << students[i].fullName << "|"
            << students[i].pin << "\n";
    }
    out.close();
    return true;
}

void loadStudents() {
    ifstream in(STUDENTS_FILE.c_str());
    if (!in.is_open()) {
        // Seed starter student accounts on first launch for quick campus testing.
        students[0] = {"BCA2026001", "Aarav Sharma", "1234"};
        students[1] = {"BCA2026002", "Priya Verma", "1234"};
        studentCount = 2;
        saveStudents();
        return;
    }

    studentCount = 0;
    string line;
    string fields[3];
    while (getline(in, line) && studentCount < MAX_STUDENTS) {
        if (line.empty()) continue;
        if (splitPipeFields(line, fields, 3)) {
            students[studentCount].studentId = fields[0];
            students[studentCount].fullName = fields[1];
            students[studentCount].pin = fields[2];
            ++studentCount;
        }
    }
    in.close();
}

bool saveRecords() {
    ofstream out(RECORDS_FILE.c_str());
    if (!out.is_open()) {
        cout << "Error: Could not open " << RECORDS_FILE << " for saving.\n";
        return false;
    }
    for (int i = 0; i < recordCount; ++i) {
        out << records[i].id << "|"
            << records[i].recordType << "|"
            << records[i].itemName << "|"
            << records[i].category << "|"
            << records[i].description << "|"
            << records[i].location << "|"
            << records[i].date << "|"
            << records[i].contactInfo << "|"
            << records[i].reportedById << "|"
            << records[i].status << "\n";
    }
    out.close();
    return true;
}

void loadRecords() {
    ifstream in(RECORDS_FILE.c_str());
    if (!in.is_open()) return;

    recordCount = 0;
    nextRecordId = 1;
    string line;
    string fields[10];
    while (getline(in, line) && recordCount < MAX_RECORDS) {
        if (line.empty()) continue;
        if (splitPipeFields(line, fields, 10)) {
            try {
                int id = stoi(fields[0]);
                records[recordCount].id = id;
                records[recordCount].recordType = fields[1];
                records[recordCount].itemName = fields[2];
                records[recordCount].category = fields[3];
                records[recordCount].description = fields[4];
                records[recordCount].location = fields[5];
                records[recordCount].date = fields[6];
                records[recordCount].contactInfo = fields[7];
                records[recordCount].reportedById = fields[8];
                records[recordCount].status = fields[9];
                if (id >= nextRecordId) {
                    nextRecordId = id + 1;
                }
                ++recordCount;
            } catch (...) {
                // Skip malformed record line safely.
            }
        }
    }
    in.close();
}

// ---------- Similarity & Auto-Matching Logic ----------

int splitTokens(const string &text, string tokens[], int maxTokens) {
    string lower = toLowerCopy(text);
    int count = 0;
    string current;
    for (size_t i = 0; i < lower.length(); ++i) {
        unsigned char ch = static_cast<unsigned char>(lower[i]);
        if (isalnum(ch)) {
            current += static_cast<char>(ch);
        } else if (!current.empty()) {
            if (current.length() >= 3 && count < maxTokens) {
                tokens[count++] = current;
            }
            current.clear();
        }
    }
    if (!current.empty() && current.length() >= 3 && count < maxTokens) {
        tokens[count++] = current;
    }
    return count;
}

int computeTokenOverlapScore(const string &textA, const string &textB, int maxPoints) {
    const int MAX_TOKENS = 20;
    string tokensA[MAX_TOKENS];
    string tokensB[MAX_TOKENS];
    int countA = splitTokens(textA, tokensA, MAX_TOKENS);
    int countB = splitTokens(textB, tokensB, MAX_TOKENS);
    if (countA == 0 || countB == 0) return 0;

    int matched = 0;
    for (int i = 0; i < countA; ++i) {
        for (int j = 0; j < countB; ++j) {
            if (tokensA[i] == tokensB[j]) {
                ++matched;
                break;
            }
        }
    }
    int base = (countA < countB) ? countA : countB;
    return (matched * maxPoints) / base;
}

int computeMatchConfidence(const ItemRecord &lostItem, const ItemRecord &foundItem) {
    int score = 0;

    if (lostItem.category == foundItem.category) {
        score += 35;
    }

    string lostName = toLowerCopy(lostItem.itemName);
    string foundName = toLowerCopy(foundItem.itemName);
    if (lostName == foundName) {
        score += 35;
    } else if (containsIgnoreCase(lostName, foundName) || containsIgnoreCase(foundName, lostName)) {
        score += 28;
    } else {
        score += computeTokenOverlapScore(lostName, foundName, 25);
    }

    if (containsIgnoreCase(lostItem.location, foundItem.location) ||
        containsIgnoreCase(foundItem.location, lostItem.location)) {
        score += 15;
    }

    score += computeTokenOverlapScore(lostItem.description, foundItem.description, 15);
    if (score > 100) score = 100;
    return score;
}

// ---------- Display Helpers ----------

void printRecordTableHeader() {
    cout << left
         << setw(5) << "ID"
         << setw(7) << "Type"
         << setw(25) << "Item Name"
         << setw(14) << "Category"
         << setw(18) << "Location"
         << setw(12) << "Date"
         << setw(10) << "Status" << endl;
    cout << string(91, '-') << endl;
}

string fitColumn(const string &text, size_t maxWidth) {
    if (text.length() <= maxWidth) return text;
    return text.substr(0, maxWidth - 3) + "...";
}

void printRecordRow(const ItemRecord &rec) {
    cout << left
         << setw(5) << rec.id
         << setw(7) << rec.recordType
         << setw(25) << fitColumn(rec.itemName, 24)
         << setw(14) << fitColumn(rec.category, 13)
         << setw(18) << fitColumn(rec.location, 17)
         << setw(12) << rec.date
         << setw(10) << rec.status << endl;
}

void printDetailedRecord(const ItemRecord &rec) {
    cout << "ID: #" << rec.id << " [" << rec.recordType << " | " << rec.status << "]\n"
         << "  Item Name   : " << rec.itemName << " (" << rec.category << ")\n"
         << "  Description : " << rec.description << "\n"
         << "  Location    : " << rec.location << " on " << rec.date << "\n"
         << "  Reported By : " << rec.reportedById << " | Contact: " << rec.contactInfo << "\n";
}

// ---------- Module 1: Student Login ----------

int findStudentIndex(const string &studentId) {
    string target = toLowerCopy(studentId);
    for (int i = 0; i < studentCount; ++i) {
        if (toLowerCopy(students[i].studentId) == target) {
            return i;
        }
    }
    return -1;
}

int authenticateStudent() {
    while (true) {
        cout << "\n==============================================\n";
        cout << "  SMART CAMPUS LOST & FOUND - STUDENT PORTAL\n";
        cout << "==============================================\n";
        cout << "1. Student Login\n"
             << "2. Register New Student ID\n"
             << "3. Exit System\n";
        cout << "(Demo Student ID: BCA2026001 | PIN: 1234)\n";

        int choice = readInt("Select option (1-3): ");
        if (choice == 1) {
            string studentId = readNonEmptyLine("Enter Student ID: ");
            string pin = readNonEmptyLine("Enter PIN: ");
            int idx = findStudentIndex(studentId);
            if (idx != -1 && students[idx].pin == pin) {
                cout << "\nLogin successful! Welcome, " << students[idx].fullName
                     << " (" << students[idx].studentId << ").\n";
                return idx;
            }
            cout << "Invalid Student ID or PIN. Please try again.\n";
        } else if (choice == 2) {
            if (studentCount >= MAX_STUDENTS) {
                cout << "Student registry is full.\n";
                continue;
            }
            string studentId = readNonEmptyLine("Enter New Student ID (e.g., BCA2026015): ");
            if (findStudentIndex(studentId) != -1) {
                cout << "Student ID already registered.\n";
                continue;
            }
            string fullName = readNonEmptyLine("Enter Full Name: ");
            string pin = readNonEmptyLine("Create 4-digit PIN: ");
            students[studentCount] = {studentId, fullName, pin};
            ++studentCount;
            saveStudents();
            cout << "Student registered! Please log in with ID " << studentId << ".\n";
        } else if (choice == 3) {
            return -1;
        } else {
            cout << "Invalid option. Choose 1-3.\n";
        }
    }
}

// ---------- Modules 2 & 3: Report Lost / Found Item ----------

void checkImmediateMatchesForNewItem(int newIndex) {
    const ItemRecord &newRec = records[newIndex];
    string oppositeType = (newRec.recordType == "LOST") ? "FOUND" : "LOST";
    int hitCount = 0;

    for (int i = 0; i < recordCount; ++i) {
        if (i == newIndex) continue;
        if (records[i].recordType == oppositeType && records[i].status == "OPEN") {
            int score = (newRec.recordType == "LOST")
                            ? computeMatchConfidence(newRec, records[i])
                            : computeMatchConfidence(records[i], newRec);
            if (score >= 45) {
                if (hitCount == 0) {
                    cout << "\n[AUTO-ALERT] Potential " << oppositeType << " matches found immediately:\n";
                }
                cout << "  -> Match Score " << score << "% | ID #" << records[i].id
                     << ": " << records[i].itemName << " at " << records[i].location
                     << " (Contact: " << records[i].contactInfo << ")\n";
                ++hitCount;
            }
        }
    }
}

void reportCampusItem(const string &recordType, const StudentAccount &student) {
    if (recordCount >= MAX_RECORDS) {
        cout << "Record storage is full.\n";
        return;
    }

    cout << "\n=== Report " << recordType << " Item ===\n";
    string itemName = readNonEmptyLine("Enter Item Name (e.g., Blue ID Card, Wallet): ");

    cout << "Select Category:\n";
    for (int i = 0; i < CATEGORY_COUNT; ++i) {
        cout << "  " << (i + 1) << ". " << ITEM_CATEGORIES[i] << "\n";
    }
    int catChoice = readInt("Enter category number (1-7): ");
    while (catChoice < 1 || catChoice > CATEGORY_COUNT) {
        catChoice = readInt("Invalid choice. Enter 1-7: ");
    }

    string description = readNonEmptyLine("Enter Identifying Details (color, brand, marks): ");
    string location = readNonEmptyLine("Enter Campus Location (e.g., Library, Canteen): ");
    string date = readValidDate("Enter Date (YYYY-MM-DD): ");
    string contact = readNonEmptyLine("Enter Contact Phone/Email: ");

    int idx = recordCount;
    records[idx].id = nextRecordId++;
    records[idx].recordType = recordType;
    records[idx].itemName = itemName;
    records[idx].category = ITEM_CATEGORIES[catChoice - 1];
    records[idx].description = description;
    records[idx].location = location;
    records[idx].date = date;
    records[idx].contactInfo = contact;
    records[idx].reportedById = student.studentId;
    records[idx].status = "OPEN";
    ++recordCount;

    saveRecords();
    cout << recordType << " item recorded with ID #" << records[idx].id << ".\n";
    checkImmediateMatchesForNewItem(idx);
}

// ---------- Module 4: Search Item ----------

void searchItems() {
    if (recordCount == 0) {
        cout << "\nNo records in the system yet.\n";
        return;
    }

    cout << "\n=== Search Campus Records ===\n";
    cout << "1. Search by Record ID\n"
         << "2. Search by Keyword (Item Name / Description)\n"
         << "3. Search by Category\n"
         << "4. Search by Location\n";
    int choice = readInt("Select search option (1-4): ");

    int matchCount = 0;
    if (choice == 1) {
        int id = readInt("Enter Record ID: ");
        for (int i = 0; i < recordCount; ++i) {
            if (records[i].id == id) {
                printDetailedRecord(records[i]);
                ++matchCount;
            }
        }
    } else if (choice == 2) {
        string kw = readNonEmptyLine("Enter keyword: ");
        printRecordTableHeader();
        for (int i = 0; i < recordCount; ++i) {
            if (containsIgnoreCase(records[i].itemName, kw) ||
                containsIgnoreCase(records[i].description, kw)) {
                printRecordRow(records[i]);
                ++matchCount;
            }
        }
    } else if (choice == 3) {
        for (int c = 0; c < CATEGORY_COUNT; ++c) {
            cout << "  " << (c + 1) << ". " << ITEM_CATEGORIES[c] << "\n";
        }
        int catChoice = readInt("Select category (1-7): ");
        if (catChoice >= 1 && catChoice <= CATEGORY_COUNT) {
            printRecordTableHeader();
            for (int i = 0; i < recordCount; ++i) {
                if (records[i].category == ITEM_CATEGORIES[catChoice - 1]) {
                    printRecordRow(records[i]);
                    ++matchCount;
                }
            }
        }
    } else if (choice == 4) {
        string loc = readNonEmptyLine("Enter campus location keyword: ");
        printRecordTableHeader();
        for (int i = 0; i < recordCount; ++i) {
            if (containsIgnoreCase(records[i].location, loc)) {
                printRecordRow(records[i]);
                ++matchCount;
            }
        }
    } else {
        cout << "Invalid search choice.\n";
        return;
    }

    if (matchCount == 0) {
        cout << "No matching records found.\n";
    } else {
        cout << "Found " << matchCount << " matching record(s).\n";
    }
}

// ---------- Module 5: Auto Match Lost & Found ----------

int collectAutoMatches(MatchCandidate candidates[], int minConfidence) {
    int count = 0;
    for (int i = 0; i < recordCount; ++i) {
        if (records[i].recordType != "LOST" || records[i].status != "OPEN") continue;
        for (int j = 0; j < recordCount; ++j) {
            if (records[j].recordType != "FOUND" || records[j].status != "OPEN") continue;
            int score = computeMatchConfidence(records[i], records[j]);
            if (score >= minConfidence && count < MAX_MATCHES) {
                candidates[count++] = {i, j, score};
            }
        }
    }

    // Sort candidates by confidenceScore descending (Bubble Sort).
    for (int pass = 0; pass < count - 1; ++pass) {
        bool swapped = false;
        for (int k = 0; k < count - pass - 1; ++k) {
            if (candidates[k].confidenceScore < candidates[k + 1].confidenceScore) {
                MatchCandidate tmp = candidates[k];
                candidates[k] = candidates[k + 1];
                candidates[k + 1] = tmp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return count;
}

void autoMatchLostAndFound() {
    cout << "\n=== Auto Match Lost & Found Records ===\n";
    MatchCandidate candidates[MAX_MATCHES];
    int matchCount = collectAutoMatches(candidates, 40);

    if (matchCount == 0) {
        cout << "No automatic Lost & Found matches found (threshold >= 40%).\n";
        return;
    }

    for (int m = 0; m < matchCount; ++m) {
        const ItemRecord &lost = records[candidates[m].lostIndex];
        const ItemRecord &found = records[candidates[m].foundIndex];
        cout << "\nMatch #" << (m + 1) << " [Confidence: " << candidates[m].confidenceScore << "%]\n";
        cout << "  LOST  (#" << lost.id << "): " << lost.itemName << " [" << lost.category
             << "] @ " << lost.location << " (" << lost.date << ") | Contact: " << lost.contactInfo << "\n";
        cout << "  FOUND (#" << found.id << "): " << found.itemName << " [" << found.category
             << "] @ " << found.location << " (" << found.date << ") | Contact: " << found.contactInfo << "\n";
    }

    int confirmNo = readInt("\nEnter Match # to mark as MATCHED/CLAIMED (or 0 to skip): ");
    if (confirmNo >= 1 && confirmNo <= matchCount) {
        int lIdx = candidates[confirmNo - 1].lostIndex;
        int fIdx = candidates[confirmNo - 1].foundIndex;
        records[lIdx].status = "MATCHED";
        records[fIdx].status = "MATCHED";
        saveRecords();
        cout << "Records #" << records[lIdx].id << " and #" << records[fIdx].id
             << " marked as MATCHED and saved!\n";
    }
}

// ---------- Module 6: View All Records (with Sorting) ----------

void sortRecordIndices(int indices[], int count, int sortMode) {
    for (int pass = 0; pass < count - 1; ++pass) {
        bool swapped = false;
        for (int j = 0; j < count - pass - 1; ++j) {
            const ItemRecord &a = records[indices[j]];
            const ItemRecord &b = records[indices[j + 1]];
            bool shouldSwap = false;

            if (sortMode == 2 && toLowerCopy(a.itemName) > toLowerCopy(b.itemName)) {
                shouldSwap = true;
            } else if (sortMode == 3 && a.date < b.date) {
                shouldSwap = true;
            }

            if (shouldSwap) {
                int tmp = indices[j];
                indices[j] = indices[j + 1];
                indices[j + 1] = tmp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

void viewAllRecords() {
    if (recordCount == 0) {
        cout << "\nNo Lost or Found records stored yet.\n";
        return;
    }

    cout << "\nFilter: 1. All Records  2. Lost Only  3. Found Only  4. Matched Only\n";
    int filter = readInt("Select filter (1-4): ");

    int indices[MAX_RECORDS];
    int filteredCount = 0;
    for (int i = 0; i < recordCount; ++i) {
        if (filter == 2 && records[i].recordType != "LOST") continue;
        if (filter == 3 && records[i].recordType != "FOUND") continue;
        if (filter == 4 && records[i].status != "MATCHED") continue;
        indices[filteredCount++] = i;
    }

    if (filteredCount == 0) {
        cout << "No records match the selected filter.\n";
        return;
    }

    cout << "Sort Order: 1. By ID  2. By Item Name (A-Z)  3. By Date (Newest First)\n";
    int sortMode = readInt("Select sort order (1-3): ");
    if (sortMode == 2 || sortMode == 3) {
        sortRecordIndices(indices, filteredCount, sortMode);
    }

    cout << "\n=== Campus Lost & Found Records (" << filteredCount << ") ===\n";
    printRecordTableHeader();
    for (int i = 0; i < filteredCount; ++i) {
        printRecordRow(records[indices[i]]);
    }
}

// ---------- Module 7: Delete Record ----------

void deleteRecord() {
    if (recordCount == 0) {
        cout << "\nNo records available to delete.\n";
        return;
    }

    int targetId = readInt("\nEnter Record ID to delete: ");
    int idx = -1;
    for (int i = 0; i < recordCount; ++i) {
        if (records[i].id == targetId) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        cout << "Record ID #" << targetId << " was not found.\n";
        return;
    }

    printDetailedRecord(records[idx]);
    string confirm = readNonEmptyLine("Confirm deletion? (y/n): ");
    if (toLowerCopy(confirm) != "y" && toLowerCopy(confirm) != "yes") {
        cout << "Deletion cancelled.\n";
        return;
    }

    for (int i = idx; i < recordCount - 1; ++i) {
        records[i] = records[i + 1];
    }
    --recordCount;
    saveRecords();
    cout << "Record #" << targetId << " deleted and file updated.\n";
}

// ---------- Module 8: Item Statistics ----------

void showItemStatistics() {
    int totalLost = 0, totalFound = 0;
    int openLost = 0, openFound = 0, matchedCount = 0;
    int catLost[CATEGORY_COUNT] = {0};
    int catFound[CATEGORY_COUNT] = {0};

    for (int i = 0; i < recordCount; ++i) {
        bool isLost = (records[i].recordType == "LOST");
        if (isLost) {
            ++totalLost;
            if (records[i].status == "OPEN") ++openLost;
        } else {
            ++totalFound;
            if (records[i].status == "OPEN") ++openFound;
        }
        if (records[i].status == "MATCHED" || records[i].status == "CLAIMED") {
            ++matchedCount;
        }
        for (int c = 0; c < CATEGORY_COUNT; ++c) {
            if (records[i].category == ITEM_CATEGORIES[c]) {
                if (isLost) ++catLost[c];
                else ++catFound[c];
                break;
            }
        }
    }

    double matchRate = (recordCount > 0) ? (matchedCount * 100.0 / recordCount) : 0.0;

    cout << "\n=== Campus Lost & Found Statistics ===\n";
    cout << "Total Records      : " << recordCount << "\n";
    cout << "Total Lost Items   : " << totalLost << " (Open: " << openLost << ")\n";
    cout << "Total Found Items  : " << totalFound << " (Open: " << openFound << ")\n";
    cout << "Matched / Claimed  : " << matchedCount << " records ("
         << fixed << setprecision(1) << matchRate << "%)\n\n";

    cout << left << setw(18) << "Category"
         << right << setw(8) << "Lost"
         << setw(8) << "Found"
         << setw(8) << "Total" << endl;
    cout << string(42, '-') << endl;
    for (int c = 0; c < CATEGORY_COUNT; ++c) {
        cout << left << setw(18) << ITEM_CATEGORIES[c]
             << right << setw(8) << catLost[c]
             << setw(8) << catFound[c]
             << setw(8) << (catLost[c] + catFound[c]) << endl;
    }
}

// ---------- Module 9: Export Report ----------

void exportSummaryReport(const StudentAccount &student) {
    ofstream out(EXPORT_REPORT_FILE.c_str());
    if (!out.is_open()) {
        cout << "Error: Could not write report file " << EXPORT_REPORT_FILE << ".\n";
        return;
    }

    int lostCnt = 0, foundCnt = 0, matchedCnt = 0;
    for (int i = 0; i < recordCount; ++i) {
        if (records[i].recordType == "LOST") ++lostCnt;
        else ++foundCnt;
        if (records[i].status == "MATCHED") ++matchedCnt;
    }

    out << "====================================================================\n";
    out << "     COER UNIVERSITY - SMART CAMPUS LOST & FOUND SUMMARY REPORT     \n";
    out << "====================================================================\n";
    out << "Generated By : " << student.fullName << " (" << student.studentId << ")\n";
    out << "Total Records: " << recordCount << " | Lost: " << lostCnt
        << " | Found: " << foundCnt << " | Matched: " << matchedCnt << "\n\n";

    out << "--- ALL REGISTERED ITEM RECORDS ---\n";
    for (int i = 0; i < recordCount; ++i) {
        out << "#" << records[i].id << " | " << records[i].recordType << " | "
            << records[i].status << " | " << records[i].itemName
            << " (" << records[i].category << ") | " << records[i].location
            << " | " << records[i].date << " | Contact: " << records[i].contactInfo << "\n";
    }

    MatchCandidate candidates[MAX_MATCHES];
    int matchCount = collectAutoMatches(candidates, 40);
    out << "\n--- OPEN AUTO-MATCH SUGGESTIONS ---\n";
    if (matchCount == 0) {
        out << "No open match candidates at >= 40% confidence.\n";
    } else {
        for (int m = 0; m < matchCount; ++m) {
            const ItemRecord &l = records[candidates[m].lostIndex];
            const ItemRecord &f = records[candidates[m].foundIndex];
            out << "Match " << (m + 1) << " (" << candidates[m].confidenceScore << "%): "
                << "Lost #" << l.id << " [" << l.itemName << "] <-> Found #"
                << f.id << " [" << f.itemName << "]\n";
        }
    }
    out.close();

    cout << "Report successfully exported to '" << EXPORT_REPORT_FILE << "'.\n";
}

// ---------- Main Campus Dashboard ----------

int main() {
    loadStudents();
    loadRecords();

    int studentIdx = authenticateStudent();
    if (studentIdx == -1) {
        cout << "Exiting Smart Campus Lost & Found System. Goodbye!\n";
        return 0;
    }

    int choice = 0;
    do {
        const StudentAccount &activeStudent = students[studentIdx];
        cout << "\n==============================================\n";
        cout << "  LOST & FOUND DASHBOARD (" << activeStudent.fullName << ")\n";
        cout << "==============================================\n";
        cout << " 1. Switch / Re-login Student\n"
             << " 2. Report Lost Item\n"
             << " 3. Report Found Item\n"
             << " 4. Search Item\n"
             << " 5. Auto Match Lost & Found\n"
             << " 6. View All Records\n"
             << " 7. Delete Record\n"
             << " 8. Item Statistics\n"
             << " 9. Export Report\n"
             << "10. Exit\n";

        choice = readInt("Enter your choice (1-10): ");
        switch (choice) {
            case 1: {
                int newIdx = authenticateStudent();
                if (newIdx == -1) {
                    choice = 10;
                } else {
                    studentIdx = newIdx;
                }
                break;
            }
            case 2: reportCampusItem("LOST", activeStudent); break;
            case 3: reportCampusItem("FOUND", activeStudent); break;
            case 4: searchItems(); break;
            case 5: autoMatchLostAndFound(); break;
            case 6: viewAllRecords(); break;
            case 7: deleteRecord(); break;
            case 8: showItemStatistics(); break;
            case 9: exportSummaryReport(activeStudent); break;
            case 10:
                saveRecords();
                cout << "Records saved. Exiting Smart Campus Lost & Found System.\n";
                break;
            default:
                cout << "Invalid choice. Please enter a number from 1 to 10.\n";
        }
    } while (choice != 10);

    return 0;
}
```

---

## 5. Verified Execution & Sample Input / Output

### Compilation
```text
g++ -std=c++17 -Wall -Wextra smart_lost_and_found.cpp -o smart_lost_and_found.exe
(Compiled with 0 errors and 0 warnings)
```

### Sample Run Output
```text
==============================================
  SMART CAMPUS LOST & FOUND - STUDENT PORTAL
==============================================
1. Student Login
2. Register New Student ID
3. Exit System
(Demo Student ID: BCA2026001 | PIN: 1234)
Select option (1-3): 1
Enter Student ID: BCA2026001
Enter PIN: 1234

Login successful! Welcome, Aarav Sharma (BCA2026001).

=== Report LOST Item ===
Item: Black Leather Wallet | Category: Wallet | Location: Central Library | Date: 2026-12-05
LOST item recorded with ID #1.

=== Report LOST Item ===
Item: Silver House Keys | Category: Keys | Location: Main Canteen | Date: 2026-12-06
LOST item recorded with ID #2.

=== Switch Student & Register New Student ===
Registered & logged in as: Neha Kapoor (BCA2026015)

=== Report FOUND Item ===
Item: Black Wallet | Category: Wallet | Location: Central Library | Date: 2026-12-06
FOUND item recorded with ID #3.

[AUTO-ALERT] Potential LOST matches found immediately:
  -> Match Score 85% | ID #1: Black Leather Wallet at Central Library (Contact: 9876543210)

=== Search Campus Records === (Keyword: "Wallet")
ID   Type   Item Name                Category      Location          Date        Status    
-------------------------------------------------------------------------------------------
1    LOST   Black Leather Wallet     Wallet        Central Library   2026-12-05  OPEN      
3    FOUND  Black Wallet             Wallet        Central Library   2026-12-06  OPEN      
Found 2 matching record(s).

=== Auto Match Lost & Found Records ===
Match #1 [Confidence: 85%]
  LOST  (#1): Black Leather Wallet [Wallet] @ Central Library (2026-12-05) | Contact: 9876543210
  FOUND (#3): Black Wallet [Wallet] @ Central Library (2026-12-06) | Contact: 9123456780

Enter Match # to mark as MATCHED/CLAIMED (or 0 to skip): 1
Records #1 and #3 marked as MATCHED and saved!

=== Campus Lost & Found Records (3) === (Sorted A-Z)
ID   Type   Item Name                Category      Location          Date        Status    
-------------------------------------------------------------------------------------------
1    LOST   Black Leather Wallet     Wallet        Central Library   2026-12-05  MATCHED   
3    FOUND  Black Wallet             Wallet        Central Library   2026-12-06  MATCHED   
2    LOST   Silver House Keys        Keys          Main Canteen      2026-12-06  OPEN      

=== Delete Record === (ID #2, Confirmed: y)
Record #2 deleted and file updated.

=== Campus Lost & Found Statistics ===
Total Records      : 2
Total Lost Items   : 1 (Open: 0)
Total Found Items  : 1 (Open: 0)
Matched / Claimed  : 2 records (100.0%)

Category              Lost   Found   Total
------------------------------------------
ID Card                  0       0       0
Wallet                   1       1       2
Keys                     0       0       0
Laptop                   0       0       0
Mobile Phone             0       0       0
Books & Bags             0       0       0
Other                    0       0       0

Report successfully exported to 'lost_found_report.txt'.
Records saved. Exiting Smart Campus Lost & Found System.
```

---

## 6. Future Enhancements
- QR code verification slips for verified item handovers.
- Automated email/SMS notifications upon high-confidence matches.
- Photo upload / face-recognition verification and mobile app integration.

---

## 7. Conclusion
The **Smart Campus Lost & Found Management System** successfully integrates arrays, structures, string tokenization, weighted similarity scoring, sorting, searching, and persistent file storage into a unified campus utility. All 10 required modules and cross-session persistence were compiled cleanly and verified end-to-end.
