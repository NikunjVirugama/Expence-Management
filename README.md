# 💰 Expense Management System

A lightweight, console-based Expense Management System built in **C++**. This application helps a group of friends or team members track their shared expenses and calculates who owes whom, supporting both equal and unequal expense splitting.

## ✨ Features

- **Add Members**: Easily add new individuals to the group. The system prevents duplicate member entries.
- **Equal Expense Splitting**: A single payer pays an amount, and the cost is automatically distributed evenly among all registered members.
- **Unequal/Custom Expense Splitting**: A single payer pays an amount, and you can manually specify the exact monetary share for each individual member (validates that total shares equal the paid amount).
- **Track Balances**: Instantly view the current balance of every member. 
  - A *positive* balance means the person is owed money.
  - A *negative* balance means the person owes money to the group.
- **Interactive Menu**: User-friendly, infinite-loop command-line interface.

## 🛠️ Concepts Used (OOP)

This project is built using core Object-Oriented Programming (OOP) concepts in C++:
- **Inheritance**: A base `person` class and a derived `member` class.
- **Polymorphism**: The `show()` method is virtual in the base class and overridden in the derived class.
- **Encapsulation**: Data members like `name` and `bal` are protected, accessed via public getter/setter methods.
- **Dynamic Memory Management**: Uses `vector<person *>` to manage members, with a proper destructor `~expman()` to prevent memory leaks.
- **Standard Template Library (STL)**: Utilizes `<vector>` for dynamic arrays and `<unordered_map>` to handle custom share inputs.

## 🚀 How to Run

### Prerequisites
You need a C++ compiler installed on your system (such as GCC/G++ for Linux/Windows or Clang for macOS).

### Compilation & Execution
1. Clone the repository or download the source code file (e.g., `main.cpp`).
2. Open your terminal or command prompt.
3. Navigate to the directory containing the file.
4. Compile the code using `g++`:
   ```bash
   g++ main.cpp -o expense_manager
