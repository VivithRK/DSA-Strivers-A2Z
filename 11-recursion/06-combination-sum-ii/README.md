# Combination Sum II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/combination-sum-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List the distinct combinations adding to `target`, using each array element at most once. Values may repeat.

## How to solve it

Two changes from Combination Sum: recurse from `i + 1` because elements are single use, and after sorting, skip equal values at the same level so the same combination is not built twice.

## Complexity

Time O(n 2^n) in the worst case, recursion depth O(n).

## Similar problems

- Subsets II (LeetCode 90)
