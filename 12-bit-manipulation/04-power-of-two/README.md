# Power of Two

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/power-of-two/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether an integer is a power of two.

## How to solve it

A positive power of two has exactly one set bit. `n & (n - 1)` clears the lowest set bit, so the result is zero exactly when there was only one. Zero and negatives must be ruled out separately.

## Complexity

Time O(1), space O(1).

## Similar problems

- Number of 1 Bits (LeetCode 191)
- Power of Four (LeetCode 342)
