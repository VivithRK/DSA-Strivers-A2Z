# Divide Two Integers

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/divide-two-integers/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Divide two 32-bit integers without using multiplication, division or modulo. Truncate toward zero and clamp the result to the 32-bit range.

## How to solve it

Build the quotient from powers of two. From the highest shift down, if `divisor << i` still fits in the remaining dividend, subtract it and add `1 << i` to the quotient. Work with 64-bit absolute values and apply the sign last. Only `INT_MIN / -1` overflows.

## Complexity

Time O(32), space O(1).

## Similar problems

- Pow(x, n) (LeetCode 50): the same powers-of-two decomposition
