# Count and Say

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/count-and-say/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Start with "1". Each later term describes the previous one as run lengths followed by digits. Return the nth term.

## How to solve it

Repeat run-length encoding `n - 1` times: move past a run of equal digits, then write its length and the digit.

## Complexity

Proportional to the total length of the terms, which grows by about 30% each time.

## Similar problems

- String Compression (LeetCode 443)
