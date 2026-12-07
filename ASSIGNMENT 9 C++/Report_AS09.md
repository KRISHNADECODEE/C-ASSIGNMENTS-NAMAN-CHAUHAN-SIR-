# COER UNIVERSITY, ROORKEE
## Department of Computer Applications
### BCA I Semester (Session 2026-2027)
---
# Lab Sheet-09: Smart Digital Expense Tracker with Budget Prediction
**Comprehensive Project Implementation and Execution Report**

---

## 1. Objective
To develop a smart menu-driven expense management system in C++ that enables students to register and log in securely, record daily expenses, categorize spending, monitor monthly budgets with automatic warning alerts, predict whether the monthly budget will be exceeded, search and sort records, and persist all data cleanly to disk.

---

## 2. Modules Implemented & Concepts Used

| Module No. | Module Name | Implementation Function(s) | Status |
|:---:|:---|:---|:---:|
| 1 | User Registration | `registerUser()` | Implemented & Verified |
| 2 | Login System | `loginUser()` | Implemented & Verified |
| 3 | Add Daily Expense | `addDailyExpense()` | Implemented & Verified |
| 4 | View Expense History | `viewExpenseHistory()`, `sortUserIndices()` | Implemented & Verified |
| 5 | Category-wise Expense | `viewCategoryWiseExpenses()` | Implemented & Verified |
| 6 | Monthly Expense Report | `viewMonthlyExpenseReport()` | Implemented & Verified |
| 7 | Budget Setting | `configureBudget()` | Implemented & Verified |
| 8 | Budget Warning | `evaluateBudgetWarning()` | Implemented & Verified |
| 9 | Expense Prediction | `predictMonthlyExpense()` | Implemented & Verified |
| 10 | Search Expense | `searchExpenses()` | Implemented & Verified |
| 11 | Delete Expense | `deleteExpense()` | Implemented & Verified |
| 12 | File Saving | `saveAllData()`, `loadUsersFromFile()`, `loadExpensesFromFile()`, `saveAndExportUserSummary()` | Implemented & Verified |

- **Concepts Used:** Variables, Loops (`do-while`, `for`, `while`), Fixed-size Arrays (`User users[50]`, `Expense expenses[500]`), Structures (`User`, `Expense`), Modular Functions, File Handling (`<fstream>`), `std::string` manipulation, Linear Searching, and Bubble Sort (by date and by amount).
- **Source File:** [`smart_expense_tracker.cpp`](./smart_expense_tracker.cpp)

---

## 3. Algorithm and Logic Used

1. **Startup & Persistence (`loadUsersFromFile`, `loadExpensesFromFile`):**
   - On launch, parse pipe-delimited (`|`) records from `expense_users.txt` and `expense_records.txt` into global arrays `users[]` and `expenses[]`, restoring `nextExpenseId = max(id) + 1`.
2. **Authentication (`registerUser`, `loginUser`):**
   - Reject duplicate usernames on registration; authenticate against stored credentials before opening the user's dashboard.
3. **Expense Recording & Date Validation (`addDailyExpense`):**
   - Validate `YYYY-MM-DD` dates including month lengths and leap years, classify into 6 categories, assign a unique ID, save to disk, and automatically run `evaluateBudgetWarning()` for that month.
4. **Sorting & Searching (`sortUserIndices`, `searchExpenses`):**
   - Sort a user's expense index list via Bubble Sort either chronologically (by `date` ascending) or by spending (`amount` descending).
   - Search by Expense ID, case-insensitive keyword (in description or category), or exact date.
5. **Budget Warning & Smart Prediction (`evaluateBudgetWarning`, `predictMonthlyExpense`):**
   - Compute usage percentage `(totalSpent / monthlyBudget) * 100`. Trigger `[SAFE]` below threshold (default 80%), `[WARNING]` at or above threshold, and `[ALERT]` when exceeding 100%.
   - Predict end-of-month expenditure using current daily burn rate:
     - `averageDailySpend = totalSpentSoFar / currentDay`
     - `projectedMonthEndSpend = averageDailySpend * totalDaysInMonth`
   - If `projectedMonthEndSpend > monthlyBudget`, warn the user of the exact projected overrun and calculate a safe daily spending cap for the remaining days of the month.
6. **Deletion & Report Export (`deleteExpense`, `saveAndExportUserSummary`):**
   - Remove matched expense IDs by shifting array elements left and persisting changes immediately; export formatted summaries to `expense_summary_<username>.txt`.

---

## 4. Source Code

```cpp
/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 09 - Smart Digital Expense Tracker with Budget Prediction
 * Description: Menu-driven C++ application supporting user registration/login,
 *              daily expense recording, sorting, searching, category & monthly
 *              reports, budget warnings, end-of-month spending prediction, and
 *              persistent file storage.
 */

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <cctype>
#include <limits>
using namespace std;

const int MAX_USERS = 50;
const int MAX_EXPENSES = 500;
const int CATEGORY_COUNT = 6;

const string CATEGORIES[CATEGORY_COUNT] = {
    "Food & Dining",
    "Transport & Fuel",
    "Books & Stationery",
    "Hostel & Rent",
    "Utilities & Internet",
    "Entertainment & Misc"
};

const string USERS_FILE = "expense_users.txt";
const string EXPENSES_FILE = "expense_records.txt";

struct User {
    string username;
    string password;
    string fullName;
    double monthlyBudget;
    double warningThresholdPercent;
};

struct Expense {
    int id;
    string username;
    string date;        // Format: YYYY-MM-DD
    string category;
    string description;
    double amount;
};

// Global fixed-size arrays representing in-memory records.
User users[MAX_USERS];
int userCount = 0;

Expense expenses[MAX_EXPENSES];
int expenseCount = 0;
int nextExpenseId = 1;

// ---------- Input & String Utility Helpers ----------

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
    string result = text;
    for (size_t i = 0; i < result.length(); ++i) {
        result[i] = static_cast<char>(tolower(static_cast<unsigned char>(result[i])));
    }
    return result;
}

bool containsIgnoreCase(const string &haystack, const string &needle) {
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

double readPositiveDouble(const string &prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value && value > 0.0) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        cout << "Please enter a valid positive amount.\n";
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
    const int daysPerMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month < 1 || month > 12) {
        return 30;
    }
    if (month == 2 && isLeapYear(year)) {
        return 29;
    }
    return daysPerMonth[month - 1];
}

bool isValidMonthFormat(const string &yearMonth, int &outYear, int &outMonth) {
    if (yearMonth.length() != 7 || yearMonth[4] != '-') {
        return false;
    }
    for (int i = 0; i < 7; ++i) {
        if (i == 4) continue;
        if (!isdigit(static_cast<unsigned char>(yearMonth[i]))) return false;
    }
    outYear = stoi(yearMonth.substr(0, 4));
    outMonth = stoi(yearMonth.substr(5, 2));
    return (outYear >= 2000 && outYear <= 2100 && outMonth >= 1 && outMonth <= 12);
}

bool isValidDateFormat(const string &date) {
    if (date.length() != 10 || date[4] != '-' || date[7] != '-') {
        return false;
    }
    int year = 0, month = 0;
    if (!isValidMonthFormat(date.substr(0, 7), year, month)) {
        return false;
    }
    if (!isdigit(static_cast<unsigned char>(date[8])) ||
        !isdigit(static_cast<unsigned char>(date[9]))) {
        return false;
    }
    int day = stoi(date.substr(8, 2));
    return day >= 1 && day <= getDaysInMonth(year, month);
}

string readValidDate(const string &prompt) {
    while (true) {
        string date = readNonEmptyLine(prompt);
        if (isValidDateFormat(date)) {
            return date;
        }
        cout << "Invalid date. Use YYYY-MM-DD format (e.g., 2026-12-07).\n";
    }
}

string readValidYearMonth(const string &prompt) {
    while (true) {
        string ym = readNonEmptyLine(prompt);
        int year = 0, month = 0;
        if (isValidMonthFormat(ym, year, month)) {
            return ym;
        }
        cout << "Invalid month format. Use YYYY-MM format (e.g., 2026-12).\n";
    }
}

// ---------- Module 12: File Handling (Load & Save) ----------

bool splitPipeFields(const string &line, string fields[], int expectedCount) {
    size_t start = 0;
    int fieldIdx = 0;
    while (fieldIdx < expectedCount - 1) {
        size_t pos = line.find('|', start);
        if (pos == string::npos) {
            return false;
        }
        fields[fieldIdx++] = line.substr(start, pos - start);
        start = pos + 1;
    }
    fields[fieldIdx] = line.substr(start);
    return true;
}

void loadUsersFromFile() {
    ifstream inFile(USERS_FILE.c_str());
    if (!inFile.is_open()) return;

    userCount = 0;
    string line;
    string fields[5];
    while (getline(inFile, line) && userCount < MAX_USERS) {
        if (line.empty()) continue;
        if (splitPipeFields(line, fields, 5)) {
            users[userCount].username = fields[0];
            users[userCount].password = fields[1];
            users[userCount].fullName = fields[2];
            users[userCount].monthlyBudget = stod(fields[3]);
            users[userCount].warningThresholdPercent = stod(fields[4]);
            ++userCount;
        }
    }
    inFile.close();
}

void loadExpensesFromFile() {
    ifstream inFile(EXPENSES_FILE.c_str());
    if (!inFile.is_open()) return;

    expenseCount = 0;
    nextExpenseId = 1;
    string line;
    string fields[6];
    while (getline(inFile, line) && expenseCount < MAX_EXPENSES) {
        if (line.empty()) continue;
        if (splitPipeFields(line, fields, 6)) {
            int id = stoi(fields[0]);
            expenses[expenseCount].id = id;
            expenses[expenseCount].username = fields[1];
            expenses[expenseCount].date = fields[2];
            expenses[expenseCount].category = fields[3];
            expenses[expenseCount].description = fields[4];
            expenses[expenseCount].amount = stod(fields[5]);
            if (id >= nextExpenseId) {
                nextExpenseId = id + 1;
            }
            ++expenseCount;
        }
    }
    inFile.close();
}

bool saveUsersToFile() {
    ofstream outFile(USERS_FILE.c_str());
    if (!outFile.is_open()) {
        cout << "Error: Unable to open " << USERS_FILE << " for writing.\n";
        return false;
    }
    for (int i = 0; i < userCount; ++i) {
        outFile << users[i].username << "|"
                << users[i].password << "|"
                << users[i].fullName << "|"
                << fixed << setprecision(2) << users[i].monthlyBudget << "|"
                << users[i].warningThresholdPercent << "\n";
    }
    outFile.close();
    return true;
}

bool saveExpensesToFile() {
    ofstream outFile(EXPENSES_FILE.c_str());
    if (!outFile.is_open()) {
        cout << "Error: Unable to open " << EXPENSES_FILE << " for writing.\n";
        return false;
    }
    for (int i = 0; i < expenseCount; ++i) {
        outFile << expenses[i].id << "|"
                << expenses[i].username << "|"
                << expenses[i].date << "|"
                << expenses[i].category << "|"
                << expenses[i].description << "|"
                << fixed << setprecision(2) << expenses[i].amount << "\n";
    }
    outFile.close();
    return true;
}

void saveAllData(bool showConfirmation) {
    bool usersOk = saveUsersToFile();
    bool expensesOk = saveExpensesToFile();
    if (showConfirmation && usersOk && expensesOk) {
        cout << "All user and expense records saved to disk successfully.\n";
    }
}

// ---------- Core Calculation & Display Helpers ----------

double calculateMonthlyTotal(const string &username, const string &yearMonth, int &outTxnCount) {
    double total = 0.0;
    outTxnCount = 0;
    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username == username && expenses[i].date.substr(0, 7) == yearMonth) {
            total += expenses[i].amount;
            ++outTxnCount;
        }
    }
    return total;
}

void printExpenseTableHeader() {
    cout << left
         << setw(6) << "ID"
         << setw(13) << "Date"
         << setw(22) << "Category"
         << setw(26) << "Description"
         << right << setw(12) << "Amount(Rs)" << endl;
    cout << string(79, '-') << endl;
}

void printExpenseRow(const Expense &exp) {
    string shortDesc = exp.description.length() > 24
                           ? exp.description.substr(0, 21) + "..."
                           : exp.description;
    cout << left
         << setw(6) << exp.id
         << setw(13) << exp.date
         << setw(22) << exp.category
         << setw(26) << shortDesc
         << right << setw(12) << fixed << setprecision(2) << exp.amount << endl;
}

// ---------- Module 1 & 2: Registration & Login ----------

int findUserIndex(const string &username) {
    for (int i = 0; i < userCount; ++i) {
        if (users[i].username == username) {
            return i;
        }
    }
    return -1;
}

int registerUser() {
    if (userCount >= MAX_USERS) {
        cout << "Maximum user capacity reached.\n";
        return -1;
    }

    cout << "\n=== User Registration ===\n";
    string username = readNonEmptyLine("Choose Username: ");
    if (findUserIndex(username) != -1) {
        cout << "Registration failed: Username '" << username << "' already exists.\n";
        return -1;
    }

    string password = readNonEmptyLine("Choose Password: ");
    string fullName = readNonEmptyLine("Enter Full Name: ");
    double monthlyBudget = readPositiveDouble("Set Initial Monthly Budget (Rs.): ");

    users[userCount].username = username;
    users[userCount].password = password;
    users[userCount].fullName = fullName;
    users[userCount].monthlyBudget = monthlyBudget;
    users[userCount].warningThresholdPercent = 80.0;
    ++userCount;

    saveUsersToFile();
    cout << "Registration successful! You can now log in as '" << username << "'.\n";
    return userCount - 1;
}

int loginUser() {
    cout << "\n=== User Login ===\n";
    string username = readNonEmptyLine("Username: ");
    string password = readNonEmptyLine("Password: ");

    int index = findUserIndex(username);
    if (index != -1 && users[index].password == password) {
        cout << "Welcome back, " << users[index].fullName << "!\n";
        return index;
    }

    cout << "Invalid username or password.\n";
    return -1;
}

// ---------- Module 8: Budget Warning ----------

void evaluateBudgetWarning(const User &currentUser, const string &yearMonth) {
    int txnCount = 0;
    double spent = calculateMonthlyTotal(currentUser.username, yearMonth, txnCount);
    double budget = currentUser.monthlyBudget;

    cout << "\n--- Budget Status for " << yearMonth << " ---\n";
    cout << fixed << setprecision(2);
    cout << "Monthly Budget : Rs. " << budget << endl;
    cout << "Total Spent    : Rs. " << spent << " (" << txnCount << " transactions)" << endl;

    if (budget <= 0.0) {
        cout << "[NOTICE] Monthly budget is not set.\n";
        return;
    }

    double usagePercent = (spent / budget) * 100.0;
    cout << "Budget Usage   : " << usagePercent << "%" << endl;

    if (spent > budget) {
        cout << "[ALERT] Monthly budget EXCEEDED by Rs. " << (spent - budget) << "!\n";
    } else if (usagePercent >= currentUser.warningThresholdPercent) {
        cout << "[WARNING] High spending! You have reached " << usagePercent
             << "% of your monthly budget. Remaining: Rs. " << (budget - spent) << endl;
    } else {
        cout << "[SAFE] Spending is within budget. Remaining: Rs. " << (budget - spent) << endl;
    }
}

// ---------- Module 3: Add Daily Expense ----------

void addDailyExpense(const User &currentUser) {
    if (expenseCount >= MAX_EXPENSES) {
        cout << "Expense storage is full.\n";
        return;
    }

    cout << "\n=== Add Daily Expense ===\n";
    string date = readValidDate("Enter Date (YYYY-MM-DD): ");

    cout << "Select Category:\n";
    for (int i = 0; i < CATEGORY_COUNT; ++i) {
        cout << "  " << (i + 1) << ". " << CATEGORIES[i] << "\n";
    }
    int catChoice = readInt("Enter category number (1-6): ");
    while (catChoice < 1 || catChoice > CATEGORY_COUNT) {
        cout << "Please select a number between 1 and " << CATEGORY_COUNT << ".\n";
        catChoice = readInt("Enter category number (1-6): ");
    }

    string description = readNonEmptyLine("Enter Description: ");
    double amount = readPositiveDouble("Enter Amount (Rs.): ");

    expenses[expenseCount].id = nextExpenseId++;
    expenses[expenseCount].username = currentUser.username;
    expenses[expenseCount].date = date;
    expenses[expenseCount].category = CATEGORIES[catChoice - 1];
    expenses[expenseCount].description = description;
    expenses[expenseCount].amount = amount;
    ++expenseCount;

    saveExpensesToFile();
    cout << "Expense #" << (nextExpenseId - 1) << " recorded and saved.\n";

    // Automatically run Budget Warning check for the expense's month.
    evaluateBudgetWarning(currentUser, date.substr(0, 7));
}

// ---------- Module 4: View Expense History (with Sorting) ----------

void sortUserIndices(int indices[], int count, int sortMode) {
    // Bubble Sort demonstrating sorting of records by Date or Amount.
    for (int pass = 0; pass < count - 1; ++pass) {
        bool swapped = false;
        for (int j = 0; j < count - pass - 1; ++j) {
            const Expense &a = expenses[indices[j]];
            const Expense &b = expenses[indices[j + 1]];
            bool shouldSwap = false;

            if (sortMode == 2 && a.date > b.date) {
                shouldSwap = true;
            } else if (sortMode == 3 && a.amount < b.amount) {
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

void viewExpenseHistory(const User &currentUser) {
    int userIndices[MAX_EXPENSES];
    int matchCount = 0;
    double grandTotal = 0.0;

    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username == currentUser.username) {
            userIndices[matchCount++] = i;
            grandTotal += expenses[i].amount;
        }
    }

    if (matchCount == 0) {
        cout << "\nNo expenses recorded yet for " << currentUser.username << ".\n";
        return;
    }

    cout << "\nView Order: 1. Entry Order (ID)  2. Date (Oldest First)  3. Amount (Highest First)\n";
    int sortChoice = readInt("Select display order (1-3): ");
    if (sortChoice == 2 || sortChoice == 3) {
        sortUserIndices(userIndices, matchCount, sortChoice);
    }

    cout << "\n=== Expense History (" << matchCount << " Records) ===\n";
    printExpenseTableHeader();
    for (int i = 0; i < matchCount; ++i) {
        printExpenseRow(expenses[userIndices[i]]);
    }
    cout << string(79, '-') << endl;
    cout << "Total Historical Spend: Rs. " << fixed << setprecision(2) << grandTotal << endl;
}

// ---------- Module 5: Category-wise Expense ----------

void viewCategoryWiseExpenses(const User &currentUser) {
    double categoryTotals[CATEGORY_COUNT] = {0.0};
    int categoryTxns[CATEGORY_COUNT] = {0};
    double overallTotal = 0.0;

    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username != currentUser.username) continue;
        for (int c = 0; c < CATEGORY_COUNT; ++c) {
            if (expenses[i].category == CATEGORIES[c]) {
                categoryTotals[c] += expenses[i].amount;
                ++categoryTxns[c];
                overallTotal += expenses[i].amount;
                break;
            }
        }
    }

    cout << "\n=== Category-wise Expense Breakdown ===\n";
    if (overallTotal == 0.0) {
        cout << "No expenses found to categorize.\n";
        return;
    }

    cout << left << setw(24) << "Category"
         << right << setw(8) << "Count"
         << setw(15) << "Total (Rs)"
         << setw(12) << "Share (%)" << endl;
    cout << string(59, '-') << endl;

    cout << fixed << setprecision(2);
    for (int c = 0; c < CATEGORY_COUNT; ++c) {
        double pct = (categoryTotals[c] / overallTotal) * 100.0;
        cout << left << setw(24) << CATEGORIES[c]
             << right << setw(8) << categoryTxns[c]
             << setw(15) << categoryTotals[c]
             << setw(11) << pct << "%" << endl;
    }
    cout << string(59, '-') << endl;
    cout << "Grand Total: Rs. " << overallTotal << endl;
}

// ---------- Module 6: Monthly Expense Report ----------

void viewMonthlyExpenseReport(const User &currentUser) {
    string yearMonth = readValidYearMonth("\nEnter Month for Report (YYYY-MM): ");

    double categoryTotals[CATEGORY_COUNT] = {0.0};
    double monthTotal = 0.0;
    int txnCount = 0;

    cout << "\n=== Monthly Expense Report: " << yearMonth << " ===\n";
    printExpenseTableHeader();

    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username == currentUser.username &&
            expenses[i].date.substr(0, 7) == yearMonth) {
            printExpenseRow(expenses[i]);
            monthTotal += expenses[i].amount;
            ++txnCount;

            for (int c = 0; c < CATEGORY_COUNT; ++c) {
                if (expenses[i].category == CATEGORIES[c]) {
                    categoryTotals[c] += expenses[i].amount;
                    break;
                }
            }
        }
    }

    if (txnCount == 0) {
        cout << "No expenses recorded for " << yearMonth << ".\n";
        return;
    }

    int topCatIdx = 0;
    for (int c = 1; c < CATEGORY_COUNT; ++c) {
        if (categoryTotals[c] > categoryTotals[topCatIdx]) {
            topCatIdx = c;
        }
    }

    cout << string(79, '-') << endl;
    cout << fixed << setprecision(2);
    cout << "Transactions      : " << txnCount << endl;
    cout << "Monthly Total     : Rs. " << monthTotal << endl;
    cout << "Monthly Budget    : Rs. " << currentUser.monthlyBudget << endl;
    cout << "Budget Remaining  : Rs. " << (currentUser.monthlyBudget - monthTotal) << endl;
    cout << "Highest Category  : " << CATEGORIES[topCatIdx]
         << " (Rs. " << categoryTotals[topCatIdx] << ")" << endl;
}

// ---------- Module 7: Budget Setting ----------

void configureBudget(User &currentUser) {
    cout << "\n=== Budget Configuration ===\n";
    cout << fixed << setprecision(2);
    cout << "Current Monthly Budget    : Rs. " << currentUser.monthlyBudget << endl;
    cout << "Current Warning Threshold : " << currentUser.warningThresholdPercent << "%\n";

    currentUser.monthlyBudget = readPositiveDouble("Enter New Monthly Budget (Rs.): ");
    int threshold = readInt("Enter Warning Alert Threshold % (e.g., 80): ");
    if (threshold >= 10 && threshold <= 100) {
        currentUser.warningThresholdPercent = static_cast<double>(threshold);
    } else {
        cout << "Keeping default threshold (80%).\n";
        currentUser.warningThresholdPercent = 80.0;
    }

    saveUsersToFile();
    cout << "Budget settings updated and saved.\n";
}

// ---------- Module 9: Expense Prediction ----------

void predictMonthlyExpense(const User &currentUser) {
    cout << "\n=== Smart Monthly Budget Prediction ===\n";
    string yearMonth = readValidYearMonth("Enter Target Month (YYYY-MM): ");

    int year = stoi(yearMonth.substr(0, 4));
    int month = stoi(yearMonth.substr(5, 2));
    int totalDaysInMonth = getDaysInMonth(year, month);

    int txnCount = 0;
    double totalSpentSoFar = calculateMonthlyTotal(currentUser.username, yearMonth, txnCount);
    if (txnCount == 0) {
        cout << "No expenses found for " << yearMonth << ". Add expenses first to predict spending.\n";
        return;
    }

    int latestRecordedDay = 1;
    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username == currentUser.username &&
            expenses[i].date.substr(0, 7) == yearMonth) {
            int day = stoi(expenses[i].date.substr(8, 2));
            if (day > latestRecordedDay) {
                latestRecordedDay = day;
            }
        }
    }

    cout << "Latest expense day in " << yearMonth << " is Day " << latestRecordedDay << ".\n";
    int currentDay = readInt("Enter current day of month (1-" + to_string(totalDaysInMonth) + "): ");
    while (currentDay < 1 || currentDay > totalDaysInMonth) {
        currentDay = readInt("Please enter a valid day (1-" + to_string(totalDaysInMonth) + "): ");
    }

    double averageDailySpend = totalSpentSoFar / currentDay;
    double projectedMonthEndSpend = averageDailySpend * totalDaysInMonth;
    double budget = currentUser.monthlyBudget;

    cout << fixed << setprecision(2);
    cout << "\n--- Prediction Analysis (" << yearMonth << ") ---\n";
    cout << "Spent So Far (" << currentDay << " days) : Rs. " << totalSpentSoFar << endl;
    cout << "Average Daily Spend       : Rs. " << averageDailySpend << " / day\n";
    cout << "Projected Month-End Spend : Rs. " << projectedMonthEndSpend << " (" << totalDaysInMonth << " days)\n";
    cout << "Configured Monthly Budget : Rs. " << budget << endl;

    if (projectedMonthEndSpend > budget) {
        double projectedOverrun = projectedMonthEndSpend - budget;
        cout << "\n[PREDICTION] WARNING: At your current spending pace, your monthly budget WILL BE EXCEEDED by Rs. "
             << projectedOverrun << "!\n";

        int remainingDays = totalDaysInMonth - currentDay;
        if (remainingDays > 0 && totalSpentSoFar < budget) {
            double safeDailyCap = (budget - totalSpentSoFar) / remainingDays;
            cout << "Recommendation: Limit spending to Rs. " << safeDailyCap
                 << " / day for the remaining " << remainingDays << " days to stay within budget.\n";
        } else if (totalSpentSoFar >= budget) {
            cout << "Recommendation: Budget already exhausted. Avoid discretionary spending for the rest of the month.\n";
        }
    } else {
        double projectedSavings = budget - projectedMonthEndSpend;
        cout << "\n[PREDICTION] ON TRACK: You are projected to stay within budget with estimated savings of Rs. "
             << projectedSavings << ".\n";
    }
}

// ---------- Module 10: Search Expense ----------

void searchExpenses(const User &currentUser) {
    cout << "\n=== Search Expenses ===\n";
    cout << "1. Search by Expense ID\n"
         << "2. Search by Keyword (Description/Category)\n"
         << "3. Search by Date (YYYY-MM-DD)\n";
    int choice = readInt("Select search type (1-3): ");

    int foundCount = 0;
    if (choice == 1) {
        int targetId = readInt("Enter Expense ID: ");
        printExpenseTableHeader();
        for (int i = 0; i < expenseCount; ++i) {
            if (expenses[i].username == currentUser.username && expenses[i].id == targetId) {
                printExpenseRow(expenses[i]);
                ++foundCount;
            }
        }
    } else if (choice == 2) {
        string keyword = readNonEmptyLine("Enter search keyword: ");
        printExpenseTableHeader();
        for (int i = 0; i < expenseCount; ++i) {
            if (expenses[i].username == currentUser.username &&
                (containsIgnoreCase(expenses[i].description, keyword) ||
                 containsIgnoreCase(expenses[i].category, keyword))) {
                printExpenseRow(expenses[i]);
                ++foundCount;
            }
        }
    } else if (choice == 3) {
        string targetDate = readValidDate("Enter Date (YYYY-MM-DD): ");
        printExpenseTableHeader();
        for (int i = 0; i < expenseCount; ++i) {
            if (expenses[i].username == currentUser.username && expenses[i].date == targetDate) {
                printExpenseRow(expenses[i]);
                ++foundCount;
            }
        }
    } else {
        cout << "Invalid search option.\n";
        return;
    }

    if (foundCount == 0) {
        cout << "No matching expenses found.\n";
    } else {
        cout << "Total matches found: " << foundCount << endl;
    }
}

// ---------- Module 11: Delete Expense ----------

void deleteExpense(const User &currentUser) {
    cout << "\n=== Delete Expense ===\n";
    int targetId = readInt("Enter Expense ID to delete: ");

    int deleteIdx = -1;
    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username == currentUser.username && expenses[i].id == targetId) {
            deleteIdx = i;
            break;
        }
    }

    if (deleteIdx == -1) {
        cout << "Expense ID #" << targetId << " not found in your records.\n";
        return;
    }

    cout << "Deleting: [" << expenses[deleteIdx].date << "] "
         << expenses[deleteIdx].category << " - "
         << expenses[deleteIdx].description << " (Rs. "
         << fixed << setprecision(2) << expenses[deleteIdx].amount << ")\n";

    // Shift subsequent array elements left to compact array.
    for (int i = deleteIdx; i < expenseCount - 1; ++i) {
        expenses[i] = expenses[i + 1];
    }
    --expenseCount;

    saveExpensesToFile();
    cout << "Expense deleted and file updated successfully.\n";
}

// ---------- Export Summary Report ----------

void saveAndExportUserSummary(const User &currentUser) {
    saveAllData(true);

    string reportFile = "expense_summary_" + currentUser.username + ".txt";
    ofstream out(reportFile.c_str());
    if (!out.is_open()) {
        cout << "Could not create export file.\n";
        return;
    }

    out << "============================================================\n";
    out << "  SMART DIGITAL EXPENSE TRACKER - USER EXPENSE SUMMARY\n";
    out << "============================================================\n";
    out << "User           : " << currentUser.fullName << " (@" << currentUser.username << ")\n";
    out << fixed << setprecision(2);
    out << "Monthly Budget : Rs. " << currentUser.monthlyBudget << "\n\n";

    double total = 0.0;
    int count = 0;
    for (int i = 0; i < expenseCount; ++i) {
        if (expenses[i].username == currentUser.username) {
            out << "#" << expenses[i].id << " | " << expenses[i].date << " | "
                << expenses[i].category << " | " << expenses[i].description
                << " | Rs. " << expenses[i].amount << "\n";
            total += expenses[i].amount;
            ++count;
        }
    }

    out << "------------------------------------------------------------\n";
    out << "Total Records: " << count << " | Cumulative Spend: Rs. " << total << "\n";
    out.close();

    cout << "Formatted summary report exported to: " << reportFile << endl;
}

// ---------- Main Dashboard Loop ----------

void runUserDashboard(int userIndex) {
    int choice = 0;
    do {
        User &currentUser = users[userIndex];
        cout << "\n==============================================\n";
        cout << "  EXPENSE TRACKER DASHBOARD (" << currentUser.fullName << ")\n";
        cout << "==============================================\n";
        cout << " 1. Add Daily Expense\n"
             << " 2. View Expense History (with Sorting)\n"
             << " 3. Category-wise Expense Summary\n"
             << " 4. Monthly Expense Report\n"
             << " 5. Set / Update Monthly Budget\n"
             << " 6. Check Budget Warning\n"
             << " 7. Smart Expense Prediction\n"
             << " 8. Search Expense\n"
             << " 9. Delete Expense\n"
             << "10. Save Data & Export Summary Report\n"
             << "11. Logout\n";

        choice = readInt("Enter your choice (1-11): ");
        switch (choice) {
            case 1: addDailyExpense(currentUser); break;
            case 2: viewExpenseHistory(currentUser); break;
            case 3: viewCategoryWiseExpenses(currentUser); break;
            case 4: viewMonthlyExpenseReport(currentUser); break;
            case 5: configureBudget(currentUser); break;
            case 6: {
                string ym = readValidYearMonth("Enter Month to check (YYYY-MM): ");
                evaluateBudgetWarning(currentUser, ym);
                break;
            }
            case 7: predictMonthlyExpense(currentUser); break;
            case 8: searchExpenses(currentUser); break;
            case 9: deleteExpense(currentUser); break;
            case 10: saveAndExportUserSummary(currentUser); break;
            case 11:
                saveAllData(false);
                cout << "Logged out successfully.\n";
                break;
            default:
                cout << "Invalid choice. Please select 1-11.\n";
        }
    } while (choice != 11);
}

int main() {
    loadUsersFromFile();
    loadExpensesFromFile();

    cout << "==================================================\n";
    cout << "  SMART DIGITAL EXPENSE TRACKER & BUDGET PREDICTOR\n";
    cout << "==================================================\n";

    int authChoice = 0;
    do {
        cout << "\n--- Authentication Menu ---\n";
        cout << "1. Register New User\n"
             << "2. User Login\n"
             << "3. Exit\n";
        authChoice = readInt("Enter choice (1-3): ");

        if (authChoice == 1) {
            registerUser();
        } else if (authChoice == 2) {
            int loggedInIndex = loginUser();
            if (loggedInIndex != -1) {
                runUserDashboard(loggedInIndex);
            }
        } else if (authChoice == 3) {
            saveAllData(false);
            cout << "Thank you for using Smart Digital Expense Tracker. Goodbye!\n";
        } else {
            cout << "Invalid selection. Please choose 1, 2, or 3.\n";
        }
    } while (authChoice != 3);

    return 0;
}
```

---

## 5. Verified Execution & Sample Input / Output

### Compilation
```text
g++ -std=c++17 -Wall -Wextra smart_expense_tracker.cpp -o smart_expense_tracker.exe
(Compiled with 0 errors and 0 warnings)
```

### Sample Run Output
```text
==================================================
  SMART DIGITAL EXPENSE TRACKER & BUDGET PREDICTOR
==================================================

--- Authentication Menu ---
1. Register New User
2. User Login
3. Exit
Enter choice (1-3): 1

=== User Registration ===
Choose Username: krishna
Choose Password: pass123
Enter Full Name: Krishna Sharma
Set Initial Monthly Budget (Rs.): 5000
Registration successful! You can now log in as 'krishna'.

--- Authentication Menu ---
1. Register New User
2. User Login
3. Exit
Enter choice (1-3): 2

=== User Login ===
Username: krishna
Password: pass123
Welcome back, Krishna Sharma!

=== Add Daily Expense === (3 expenses added: Rs. 1200, Rs. 950, Rs. 2100)
--- Budget Status for 2026-12 ---
Monthly Budget : Rs. 5000.00
Total Spent    : Rs. 4250.00 (3 transactions)
Budget Usage   : 85.00%
[WARNING] High spending! You have reached 85.00% of your monthly budget. Remaining: Rs. 750.00

=== Expense History (3 Records) === (Sorted by Amount Descending)
ID    Date         Category              Description                 Amount(Rs)
-------------------------------------------------------------------------------
3     2026-12-07   Transport & Fuel      Bus Pass Recharge              2100.00
1     2026-12-01   Food & Dining         Hostel Mess & Lunch            1200.00
2     2026-12-03   Books & Stationery    C++ Reference Book              950.00
-------------------------------------------------------------------------------
Total Historical Spend: Rs. 4250.00

=== Category-wise Expense Breakdown ===
Category                   Count     Total (Rs)   Share (%)
-----------------------------------------------------------
Food & Dining                  1        1200.00      28.24%
Transport & Fuel               1        2100.00      49.41%
Books & Stationery             1         950.00      22.35%
Hostel & Rent                  0           0.00       0.00%
Utilities & Internet           0           0.00       0.00%
Entertainment & Misc           0           0.00       0.00%
-----------------------------------------------------------
Grand Total: Rs. 4250.00

=== Monthly Expense Report: 2026-12 ===
Transactions      : 3
Monthly Total     : Rs. 4250.00
Monthly Budget    : Rs. 5000.00
Budget Remaining  : Rs. 750.00
Highest Category  : Transport & Fuel (Rs. 2100.00)

=== Budget Configuration === (Updated to Rs. 6000.00, 80% threshold)
--- Budget Status for 2026-12 ---
Monthly Budget : Rs. 6000.00
Total Spent    : Rs. 4250.00 (3 transactions)
Budget Usage   : 70.83%
[SAFE] Spending is within budget. Remaining: Rs. 1750.00

=== Smart Monthly Budget Prediction ===
Enter Target Month (YYYY-MM): 2026-12
Latest expense day in 2026-12 is Day 7.
Enter current day of month (1-31): 7

--- Prediction Analysis (2026-12) ---
Spent So Far (7 days) : Rs. 4250.00
Average Daily Spend       : Rs. 607.14 / day
Projected Month-End Spend : Rs. 18821.43 (31 days)
Configured Monthly Budget : Rs. 6000.00

[PREDICTION] WARNING: At your current spending pace, your monthly budget WILL BE EXCEEDED by Rs. 12821.43!
Recommendation: Limit spending to Rs. 72.92 / day for the remaining 24 days to stay within budget.

=== Search Expenses === (Keyword: "Book")
ID    Date         Category              Description                 Amount(Rs)
-------------------------------------------------------------------------------
2     2026-12-03   Books & Stationery    C++ Reference Book              950.00
Total matches found: 1

=== Delete Expense === (ID: 2)
Deleting: [2026-12-03] Books & Stationery - C++ Reference Book (Rs. 950.00)
Expense deleted and file updated successfully.

All user and expense records saved to disk successfully.
Formatted summary report exported to: expense_summary_krishna.txt
```

---

## 6. Future Enhancements
- AI/regression-based spending forecasts using multi-month history.
- QR bill scanner integration and receipt OCR parsing.
- Mobile companion application with encrypted cloud backup.

---

## 7. Conclusion
The **Smart Digital Expense Tracker with Budget Prediction** demonstrates how core C++ constructs—structures, arrays, modular functions, searching, sorting, and file streams—combine to solve a real-world personal finance challenge for students. All 12 modules and cross-session file persistence were compiled and verified without warnings or runtime errors.
