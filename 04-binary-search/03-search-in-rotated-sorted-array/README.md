# Search in Rotated Sorted Array

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/search-in-rotated-sorted-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

A sorted array of distinct values was rotated at an unknown point. Return the index of `target`, or -1.

## How to solve it

Cutting a rotated array at `mid` always leaves at least one sorted half. Identify it by comparing `a[lo]` with `a[mid]`, then check whether the target lies within that half's range. If so search it, otherwise search the other half.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Search in Rotated Sorted Array II (LeetCode 81)
- Find Minimum in Rotated Sorted Array (LeetCode 153)
