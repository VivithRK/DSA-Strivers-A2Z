# Remove Duplicates from Sorted Array

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Move the distinct values of a sorted array to its front, in order, and return how many there are.

## How to solve it

Equal values are adjacent, so a value is new exactly when it differs from the last one kept. A write pointer marks where the next new value goes.

## Complexity

Time O(n), space O(1).

## Similar problems

- Remove Duplicates II (LeetCode 80)
- Move Zeroes (LeetCode 283)
