# Maximum Product Subarray

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximum-product-subarray/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the largest product of any contiguous subarray.

## How to solve it

A negative value turns the smallest product into the largest, so track both extremes ending at each position. The new ones come from the value alone, or from it multiplied by either previous extreme.

## Complexity

Time O(n), space O(1).

## Similar problems

- Maximum Subarray (LeetCode 53)
