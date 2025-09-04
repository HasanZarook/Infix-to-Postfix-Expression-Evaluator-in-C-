
# 🧮 Infix to Postfix Expression Evaluator in C++

This project converts a mathematical **infix expression** into **postfix (Reverse Polish Notation)** and evaluates its result using **stacks**.

---

## 📝 Features

* ✅ Convert infix expressions with **`+`, `-`, `*`, `/`, `^` operators** to postfix
* ✅ Handles **parentheses `()`** correctly
* ✅ Evaluates the postfix expression and outputs the **result**
* ✅ Supports **single-digit operands** (0–9)
* ✅ Uses **stack data structure** for conversion and evaluation

---

## ⚡ How It Works

1. **Infix to Postfix Conversion** (`convert()` function):

   * Scans the infix expression character by character
   * Uses operator **precedence** to manage order
   * Pushes operators onto a stack and pops based on precedence
   * Handles parentheses correctly

2. **Postfix Evaluation** (`postfixEval()` function):

   * Scans the postfix string
   * Pushes operands onto a **float stack**
   * Pops operands when encountering an operator and performs the operation
   * Returns the **final result**

3. **Helper Functions**:

   * `precedence(char oper)` → returns priority of operators
   * `isOperator(char character)` → checks if the character is an operator
   * `isOperand(char character)` → checks if the character is a numeric operand
   * `gettingFloat(char character)` → converts char digit to float value
   * `operation(int a, int b, char op)` → performs arithmetic operation

---

## 🔧 Example Usage

```cpp
Enter your expression: 3+4*2/(1-5)^2
postfix expression is: 342*15-2^/+
Your result is: 3.5
```

---

## ⚠️ Notes

* Only **single-digit integers** are supported.
* Operators supported: `+`, `-`, `*`, `/`, `^`
* Division is **floating-point division**.
* Expression must **not contain spaces**.


