# Arbitrary Precision Calculator (APC) in C

## 📌 Project Overview

The Arbitrary Precision Calculator (APC) is a C-based application designed to perform arithmetic operations on large integers that exceed the storage limits of standard C data types such as `int` and `long`.

This project uses a **Doubly Linked List** to store individual digits of large numbers, allowing arithmetic operations to be performed without integer overflow.

The calculator supports addition, subtraction, multiplication, division, and modulo operations. It also handles positive and negative numbers, making it capable of performing calculations on large signed integers.

## 🎯 Project Objectives

- To perform arithmetic operations on numbers beyond standard data type limits.
- To implement arithmetic logic using doubly linked lists.
- To understand digit-by-digit arithmetic operations.
- To handle positive and negative operands.
- To implement memory management using dynamic memory allocation.
- To strengthen problem-solving skills through data structure implementation.

## ⚙️ Features

- **Addition (+):** Performs addition of large integers using digit-by-digit addition and carry propagation.
- **Subtraction (-):** Performs subtraction using borrow handling and magnitude comparison.
- **Multiplication (x / *):** Performs multiplication using repeated digit multiplication and partial products.
- **Division (/):** Performs integer division using a long division approach.
- **Modulo (%):** Calculates the remainder after division.
- **Signed Number Support:** Handles positive and negative operands.
- **Leading Zero Removal:** Removes unnecessary leading zeros from operands and results.
- **Command-Line Interface:** Accepts operands and operators through command-line arguments.

## 🧠 Working Principle

The calculator uses a Doubly Linked List to represent large numbers.

Each node stores a single digit of the number along with pointers to the previous and next nodes.

For example, the number `12345` is stored as:

```text
NULL <- 1 <-> 2 <-> 3 <-> 4 <-> 5 -> NULL
```

The head and tail pointers allow traversal in both directions.

- Forward traversal is useful for processing digits from the most significant position.
- Backward traversal is useful for arithmetic operations starting from the least significant digit.

## ➕ Arithmetic Operations

### 1. Addition

Addition is performed digit by digit, starting from the tail nodes of both operands.

Steps:
1. Traverse both linked lists from the tail.
2. Add corresponding digits along with the carry.
3. Store the remainder of the sum after division by 10.
4. Update the carry for the next position.
5. Continue until all digits and the final carry are processed.

### 2. Subtraction

Subtraction is performed using digit-by-digit subtraction with borrow handling.

Steps:
1. Compare the magnitudes of both operands.
2. Identify the larger and smaller numbers.
3. Traverse both lists from the tail.
4. Subtract corresponding digits while handling borrow.
5. Store the result digits.
6. Assign the appropriate sign based on the operand comparison.

### 3. Multiplication

Multiplication is implemented using digit multiplication and partial products.

Steps:
1. Traverse the second operand from its tail.
2. Multiply each digit with every digit of the first operand.
3. Handle carry propagation.
4. Generate partial products based on digit positions.
5. Add the partial products to obtain the final result.

### 4. Division

Division is implemented using a long division approach.

Steps:
1. Process the dividend digit by digit.
2. Form the intermediate remainder.
3. Perform repeated subtraction using the divisor to determine each quotient digit.
4. Store the quotient and update the remainder.
5. Continue until all dividend digits are processed.

### 5. Modulo

The modulo operation calculates the remainder after dividing one large integer by another.

It uses the division logic to obtain the final remainder while handling the signs of the operands.

## 🛠️ Technologies Used

- C Programming
- Doubly Linked Lists
- Dynamic Memory Allocation
- Pointers
- Structures
- Command-Line Arguments
- String Manipulation
- Modular Programming
- Data Structures and Algorithms

## 📂 Project Structure

The project is organized into separate source files for better modularity.

- `main.c` – Main function and operation selection.
- `apc.h` – Structure definitions, function declarations, and status definitions.
- `function.c` – Command-line validation and common utility functions.
- `add.c` – Addition implementation.
- `subtract.c` – Subtraction implementation.
- `multiply.c` – Multiplication implementation.
- `divide.c` – Division implementation.
- `mod.c` – Modulo implementation.

## 💻 Compilation

Compile the project using GCC:

```bash
gcc *.c -o APC.out
```

## ▶️ Execution

General syntax:

```bash
./APC.out operand1 operator operand2
```

Examples:

**Addition**
```bash
./APC.out 123456789 + 987654321
```

**Subtraction**
```bash
./APC.out 987654321 - 123456789
```

**Multiplication**
```bash
./APC.out 123456789 x 987654321
```

**Division**
```bash
./APC.out 987654321 / 123456789
```

**Modulo**
```bash
./APC.out 987654321 % 123456789
```

## 📚 Key Concepts Learned

- Implementing doubly linked lists for large number representation.
- Performing arithmetic operations without relying on standard integer limits.
- Understanding carry and borrow propagation.
- Implementing long multiplication and division algorithms.
- Handling signed arithmetic operations.
- Managing dynamic memory allocation and deallocation.
- Developing modular C programs using multiple source files.

## 🚧 Challenges Faced

- Handling large numbers without integer overflow.
- Managing digit traversal using head and tail pointers.
- Implementing carry and borrow operations accurately.
- Handling positive and negative number combinations.
- Managing leading zeros in intermediate and final results.
- Debugging linked list operations and memory-related issues.
- Implementing division and modulo using repeated subtraction.

## 👨‍💻 Author

**Hari Hara Ganesh A**

B.E. Electrical and Electronics Engineering

GitHub: https://github.com/hari-aspirant
# Arbitrary-Precision-Calculator-using-Doubly-Linked-Lists
