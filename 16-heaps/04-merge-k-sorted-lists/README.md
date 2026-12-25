# Merge K Sorted Lists

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/merge-k-sorted-lists/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Merge `k` sorted sequences into one. Arrays are used here to keep the focus on the technique.

## How to solve it

The next output value must be the front of some list, so keep only the `k` fronts in a min heap. Remove the smallest, output it, and insert its successor from the same list.

## Complexity

Time O(n log k) for n values in total, space O(k) besides the output.

## Similar problems

- Merge Two Sorted Lists (LeetCode 21)
- Smallest Range Covering K Lists (LeetCode 632)
