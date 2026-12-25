# Triangle

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/triangle/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the smallest top-to-bottom sum in a triangle, moving to one of the two adjacent values below.

## How to solve it

Work upwards from the bottom row. Each value adds the smaller of the two results beneath it. Going up avoids edge cases, since every value has two values below, and the answer finishes at the top.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Minimum Path Sum (LeetCode 64)
