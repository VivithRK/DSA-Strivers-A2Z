# Search in Rotated Sorted Array II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a target occurs in a rotated sorted array that may contain duplicates.

## How to solve it

Proceed as without duplicates, except when both ends and the middle are equal: then neither half can be recognised as sorted. Shrink both ends by one, which loses nothing because the middle has already been checked.

## Complexity

Time O(log n) typically, O(n) with many duplicates. Space O(1).

## Similar problems

- Search in Rotated Sorted Array (LeetCode 33)
