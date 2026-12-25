# Quick Sort

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/quick-sort/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array in place by partitioning around a pivot.

## How to solve it

Pick a pivot and partition into smaller, equal and larger values, then sort the two outer parts. A random pivot makes the quadratic case very unlikely, and grouping equal values handles arrays full of duplicates.

## Complexity

Time O(n log n) expected, O(n^2) worst case. Space O(log n) expected for recursion. Not stable.

## Similar problems

- Sort Colors (LeetCode 75): the same three-way partition
- Kth Largest Element (LeetCode 215)
