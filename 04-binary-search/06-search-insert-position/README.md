# Search Insert Position

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/search-insert-position/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the index of a target in a sorted array, or where it would be inserted.

## How to solve it

Both cases ask for the first index whose value is at least the target. That is the lower bound. Starting with `hi = n` covers insertion at the end.

## Complexity

Time O(log n), space O(1).

## Similar problems

- First and Last Position (LeetCode 34)
- Floor and Ceil in a Sorted Array
