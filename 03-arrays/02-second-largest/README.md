# Second Largest Element

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/second-largest3735/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the largest value strictly smaller than the maximum, or -1 if there is none. Values are non-negative.

## How to solve it

Track `first` and `second`. A value above `first` pushes the old `first` down to `second`. A value strictly between them only updates `second`. Skipping values equal to `first` is what handles duplicates.

## Complexity

Time O(n), space O(1).

## Similar problems

- Largest Element
- Third Maximum Number (LeetCode 414)
