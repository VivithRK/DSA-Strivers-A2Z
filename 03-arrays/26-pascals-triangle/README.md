# Pascal's Triangle

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/pascals-triangle/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Build the first `n` rows of the triangle in which each inner value is the sum of the two above it.

## How to solve it

Each row begins and ends with 1, and position `c` is the sum of positions `c - 1` and `c` in the previous row. For a single entry, compute the binomial coefficient directly instead.

## Complexity

Time O(n^2), space O(1) besides the output.

## Similar problems

- Pascal's Triangle II (LeetCode 119)
- Unique Paths (LeetCode 62)
