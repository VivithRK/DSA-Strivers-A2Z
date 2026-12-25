# Expression Add Operators

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/expression-add-operators/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Insert `+`, `-` or `*` between digits so the expression equals a target, and list all such expressions.

## How to solve it

Carry the running value and the last signed term. Multiplication binds tighter, so undo the last term and add it back multiplied: `value - last + last * x`. A number with several digits may not start with 0.

## Complexity

Time O(n 4^n), recursion depth O(n).

## Similar problems

- Target Sum (LeetCode 494)
