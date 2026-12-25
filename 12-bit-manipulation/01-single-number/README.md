# Single Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/single-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Every value appears twice except one. Find it using constant extra space.

## How to solve it

`x ^ x = 0` and `x ^ 0 = x`, and XOR can be applied in any order. XOR everything together: the pairs cancel and only the single value is left.

## Complexity

Time O(n), space O(1).

## Similar problems

- Missing Number (LeetCode 268)
- Single Number II (LeetCode 137)
