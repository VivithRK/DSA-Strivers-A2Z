# Single Number III

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/single-number-iii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Exactly two values appear once and all others twice. Find both.

## How to solve it

XOR of everything equals `p ^ q`, which is non-zero. Any set bit in it is a position where `p` and `q` differ, so split all values by that bit. Each group has one single value plus complete pairs, and XOR solves each. `x & -x` isolates the lowest set bit.

## Complexity

Time O(n), space O(1).

## Similar problems

- Find the repeating and missing number
