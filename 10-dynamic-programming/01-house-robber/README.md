# House Robber

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/house-robber/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Choose elements with the largest total such that no two chosen elements are adjacent.

## How to solve it

At each element there are two options: skip it and keep the previous best, or take it and add the best from two places back. So `best[i] = max(best[i-1], best[i-2] + a[i])`. Only two earlier values are used, so two variables replace the table.

## Complexity

Time O(n), space O(1).

## Similar problems

- House Robber II (LeetCode 213)
- Climbing Stairs (LeetCode 70)
