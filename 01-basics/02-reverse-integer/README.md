# Reverse Integer

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/reverse-integer/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Reverse the digits of a signed 32-bit integer, returning 0 if the result does not fit in 32 bits.

## How to solve it

Take the last digit with `% 10` and append it with `r * 10 + digit`. A 64-bit accumulator makes the final range check simple. In Python, work on the absolute value, because `%` treats negatives differently from C++.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Palindrome Number (LeetCode 9)
