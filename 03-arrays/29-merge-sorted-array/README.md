# Merge Sorted Array

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/merge-sorted-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Merge sorted `b` into sorted `a`, which has exactly enough spare room at its end.

## How to solve it

Merging from the front would overwrite values still needed. The free space is at the back, so fill from the back with the larger of the two last values. When `b` is used up, the rest of `a` is already in place.

## Complexity

Time O(n + m), space O(1).

## Similar problems

- Merge Two Sorted Lists (LeetCode 21)
