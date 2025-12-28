# 📚 Data Structures & Algorithms Tutorial

A comprehensive guide to mastering DSA with implementations in **C++** and **Java**.

---

## 📂 Modules

### 1. [Recursion & Backtracking](./01_Recursion)
Covers everything from stack space to multiple recursive calls.
- **Concepts:** Base Cases, Stack Overflow, Backtracking, Parameterized vs Functional.
- **Problems:** Array Reversal, Palindrome Check, Fibonacci.

---

## 🖼️ Visual Traces

### 1. The Function Call Stack
Recursion uses a **Stack** data structure. Each call is pushed onto the stack and popped off only when it returns.

```text
|   printNumbers(3)   |  <-- Hits Base Case, Returns
|---------------------|
|   printNumbers(2)   |  <-- Waiting...
|---------------------|
|   printNumbers(1)   |  <-- Waiting...
|---------------------|
|   printNumbers(0)   |  <-- Initial Call
|_____________________|
         STACK
```

### 2. Backtracking Path
In backtracking, actions happen *after* the recursive call returns (on the way up the stack).

```text
f(3) --> f(2) --> f(1) --> f(0) (Base Case)
                                 |
f(3) <-- f(2) <-- f(1) <---------- (Backtracking/Return Phase)
 ↓        ↓        ↓
Print 3  Print 2  Print 1           (Output: 1 2 3)
```

### 3. Full Recursion Tree
Multiple recursive calls create a branching tree structure.

```text
               fib(4)
             /        \
           fib(3)       fib(2)
          /      \     /      \
       fib(2)   fib(1) fib(1)  fib(0)
       /    \
    fib(1)  fib(0)
```

---

## 🛠️ Getting Started

### Prerequisites
- **C++**: A compiler like `g++` or `clang++`.
- **Java**: JDK 8 or higher.

### Compilation Examples

**C++**
```bash
g++ 01_Recursion/C++/01_Basic_Recursion.cpp -o 01_Basic
./01_Basic
```

**Java**
```bash
javac 01_Recursion/Java/BasicRecursion.java
java -cp 01_Recursion/Java BasicRecursion
```

---

## 📜 License
This repository is for educational purposes. Feel free to use the code for learning!

*Created for the YouTube*
