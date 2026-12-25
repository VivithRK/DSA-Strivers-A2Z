# Number of 1 Bits

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/number-of-1-bits/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the set bits of a non-negative integer.

## How to solve it

`n &= n - 1` removes exactly one set bit, the lowest. Repeat until `n` is zero and count the steps. The loop runs once per set bit rather than once per bit position.

## Complexity

Time O(number of set bits), space O(1).

## Similar problems

- Counting Bits (LeetCode 338)
- Hamming Distance and Minimum Bit Flips (LeetCode 2220)
