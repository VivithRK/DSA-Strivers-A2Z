# Merge Sort

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/sort-an-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array in guaranteed O(n log n) time.

## How to solve it

Split in half, sort each half recursively, then merge. Merging two sorted halves is easy: repeatedly take the smaller front value. There are log n levels of splitting and each level merges n values in total. Taking from the left half on ties keeps the sort stable.

## Complexity

Time O(n log n), space O(n). Stable.

## Similar problems

- Count Inversions
- Reverse Pairs (LeetCode 493)
- Sort List (LeetCode 148)
