# Count Inversions

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/inversion-of-array-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count pairs of positions `i < j` with `a[i] > a[j]`.

## How to solve it

Add counting to merge sort. When a value from the right half is taken before the remaining values of the left half, it is smaller than all of them, giving `mid - i` inversions at once.

## Complexity

Time O(n log n), space O(n).

## Similar problems

- Reverse Pairs (LeetCode 493)
- Count of Smaller Numbers After Self (LeetCode 315)
