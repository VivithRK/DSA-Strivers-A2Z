# Evaluate Reverse Polish Notation

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Evaluate a postfix expression of integers and `+ - * /`, with division truncating toward zero.

## How to solve it

Push numbers. An operator takes the top two values, where the first one popped is the **right** operand, and pushes the result.

## Complexity

Time O(n), space O(n).

## Similar problems

- Infix to Postfix
- Basic Calculator II (LeetCode 227)
