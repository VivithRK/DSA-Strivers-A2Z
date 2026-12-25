# Number of Distinct Islands

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/number-of-distinct-islands/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count islands, treating those with the same shape and orientation as one.

## How to solve it

Describe each island by its cells' positions relative to the first cell found in scanning order. Shifted copies produce identical descriptions, so count the distinct ones in a set.

## Complexity

Time O(cells x log cells), space O(cells).

## Similar problems

- Number of Islands (LeetCode 200)
