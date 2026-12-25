# 4Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/4sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return all distinct value quadruplets that add up to `target`.

## How to solve it

Sort, fix two values with nested loops, and find the remaining pair with two pointers. Skip repeated values at each of the levels to avoid duplicates, and add in 64 bits.

## Complexity

Time O(n^3), space O(1) besides sorting and output.

## Similar problems

- 3Sum (LeetCode 15)
- 4Sum II (LeetCode 454)
