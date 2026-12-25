# Single Element in a Sorted Array

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/single-element-in-a-sorted-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Every value of a sorted array appears twice except one. Find it in logarithmic time.

## How to solve it

Before the single value, pairs begin at even indices; after it, at odd ones. Round the middle down to an even index: if it equals its right neighbour, the single value is further right, otherwise it is here or to the left.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Single Number (LeetCode 136)
