# Infix to Postfix

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/infix-to-postfix-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Convert an infix expression with single-letter operands, `+ - * / ^` and brackets into postfix form.

## How to solve it

Operands go straight to the output. Operators wait on a stack until their right operand is finished. Before pushing an operator, output those on top with higher precedence, or equal precedence if left-associative. `^` is right-associative, so equal precedence stays. A closing bracket outputs everything back to its opening bracket.

## Complexity

Time O(n), space O(n).

## Similar problems

- Evaluate Reverse Polish Notation (LeetCode 150)
- Basic Calculator II (LeetCode 227)
