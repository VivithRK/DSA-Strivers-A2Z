# Generate Parentheses

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/generate-parentheses/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List every balanced string made of `n` pairs of round brackets.

## How to solve it

Build the string one character at a time and only make moves that can still succeed: add `(` while any remain, and add `)` only if more are open than closed. Every completed string is then valid, so nothing needs checking afterwards.

## Complexity

Time and output are proportional to n times the nth Catalan number. Recursion depth is O(n).

## Similar problems

- Valid Parentheses (LeetCode 20)
- Letter Combinations (LeetCode 17)
