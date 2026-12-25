# Unique Paths II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/unique-paths-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count right/down routes across a grid in which cells marked 1 are blocked.

## How to solve it

As in Unique Paths, but a blocked cell has zero routes. Start with one route in the first position, so a blocked entrance correctly gives zero.

## Complexity

Time O(mn), space O(n).

## Similar problems

- Unique Paths (LeetCode 62)
