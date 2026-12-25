# Count Digits

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/count-digits5716/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the decimal digits of a non-negative integer.

## How to solve it

Dividing by 10 removes the last digit. Count how many times this can be done before reaching zero. Zero itself has one digit, so run the loop body at least once.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Reverse Integer (LeetCode 7)
