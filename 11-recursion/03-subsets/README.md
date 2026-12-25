# Subsets

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/subsets/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return every subset of an array of distinct values.

## How to solve it

Each value is either in or out, giving 2^n subsets. Recurse over the index: explore without the value, add it and explore, then remove it. That add, explore, undo rhythm is the core of all backtracking.

## Complexity

Time O(n 2^n), recursion depth O(n).

## Similar problems

- Subsets II (LeetCode 90)
- Subset Sums
