# Find Minimum in Rotated Sorted Array

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the smallest value of a rotated sorted array of distinct values.

## How to solve it

Compare the middle with the **last** element. If it is larger, the drop lies to the right, so the minimum does too. Otherwise the minimum is at the middle or to its left. The index found also tells how far the array was rotated.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Search in Rotated Sorted Array (LeetCode 33)
- Version with duplicates (LeetCode 154)
