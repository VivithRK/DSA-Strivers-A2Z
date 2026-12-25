# Count Square Submatrices

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/count-square-submatrices-with-all-ones/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count all square blocks consisting only of 1s.

## How to solve it

Let `dp` be the side of the largest such square with its bottom-right corner at this cell. Exactly that many squares end there, one per size, so add up all the values.

## Complexity

Time O(rows x cols), space O(cols).

## Similar problems

- Maximal Square (LeetCode 221)
