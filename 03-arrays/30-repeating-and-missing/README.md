# Find the Repeating and Missing Numbers

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/find-missing-and-repeating2512/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

An array should hold 1 to n, but one value appears twice and another is absent. Find both.

## How to solve it

Let `x` be the repeated value and `y` the missing one. The sum differs from the expected by `x - y`, and the sum of squares by `x^2 - y^2 = (x - y)(x + y)`. Dividing gives `x + y`, and the two equations yield both numbers.

## Complexity

Time O(n), space O(1).

## Similar problems

- Set Mismatch (LeetCode 645)
- Single Number III (LeetCode 260)
