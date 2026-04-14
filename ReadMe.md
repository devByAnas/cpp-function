# C++ Functions — Complete Guide

A simple, beginner-friendly guide to understanding and using **functions in C++**.

---

## 📌 What is a Function?

A **function** is a reusable block of code that performs a specific task.
Instead of writing the same code again and again, you define it once and call it anywhere.

```
Input → Process → Output
```

---

## 🧱 Basic Syntax

```cpp
returnType functionName(parameters) {
    // body
    return value;
}
```

| Part | Description |
|---|---|
| `returnType` | Type of value the function returns (`int`, `void`, `double`, etc.) |
| `functionName` | Name used to call the function |
| `parameters` | Input values passed to the function (optional) |
| `return` | Sends the result back to the caller |

---

## 📚 Types of Functions

### 1. Void Function — No Return Value

```cpp
void greet() {
    cout << "Hello, World!" << endl;
}
```
> Use when the function just **does something** but doesn't return a result.

---

### 2. Function with Parameters

```cpp
int add(int a, int b) {
    return a + b;
}
```
> Accepts input, processes it, and **returns a result**.

---

### 3. Function with Default Parameter

```cpp
double multiply(double x, double y = 2.0) {
    return x * y;
}
```
> If `y` is not passed, it automatically uses `2.0`.

---

### 4. Function with No Parameters but Returns a Value

```cpp
int getNumber() {
    return 42;
}
```

---

## 💻 Full Example

```cpp
#include <iostream>
using namespace std;

// Void function
void greet() {
    cout << "Hello, World!" << endl;
}

// Function with parameters
int add(int a, int b) {
    return a + b;
}

// Function with default parameter
double multiply(double x, double y = 2.0) {
    return x * y;
}

int main() {
    greet();                        // Output: Hello, World!
    cout << add(3, 5) << endl;      // Output: 8
    cout << multiply(4.0) << endl;  // Output: 8  (4.0 × 2.0)
    return 0;
}
```

---

## ▶️ Expected Output

```
Hello, World!
8
8
```

---

## 🔑 Key Rules

- Every function must have a **return type**
- Use `void` if the function returns **nothing**
- Function must be **declared before** it is called (or use a prototype)
- Parameters are **optional**
- Default parameters must always be on the **right side**

---

## ⚠️ Common Mistakes

```cpp
// ❌ Wrong — missing return type
greet() { }

// ❌ Wrong — default param on left side
int add(int a = 5, int b) { }   // Error!

// ✅ Correct — default param on right side
int add(int a, int b = 5) { }
```

---

## 🛠️ How to Compile & Run

```bash
# Compile
g++ main.cpp -o main

# Run
./main
```

---

## 🛠️ Requirements

- C++ compiler: **g++**, **clang++**, or **MSVC**
- Standard: **C++11 or later**

---

## 📁 Project Structure

```
project/
│
├── function.cpp      # Source code
└── README.md     # This file
```

---

## 👨‍💻 Author
> devByAnas
