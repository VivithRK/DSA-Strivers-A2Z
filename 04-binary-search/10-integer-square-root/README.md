# Integer Square Root

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/sqrtx/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the largest integer whose square does not exceed a non-negative `x`.

## How to solve it

"Square is at most x" is true up to the answer and false afterwards, so search for the last true value. Rounding the middle up prevents an endless loop, and dividing instead of multiplying avoids overflow.

## Complexity

Time O(log x), space O(1).

## Similar problems

- Nth Root of a Number
- Valid Perfect Square (LeetCode 367)
