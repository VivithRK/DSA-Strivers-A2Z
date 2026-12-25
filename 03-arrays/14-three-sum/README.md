# 3Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/3sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return all distinct value triplets that sum to zero.

## How to solve it

Sort, then fix the smallest value `a[i]` and search the rest with two pointers. If the sum is too small move `l` right, if too large move `r` left. Skip repeated values for `i`, and for `l` after a match, so each triplet is produced once. Stop when `a[i] > 0`, since three positives cannot sum to zero.

## Complexity

Time O(n^2), extra space O(1) apart from sorting and output.

## Similar problems

- 4Sum (LeetCode 18)
- 3Sum Closest (LeetCode 16)
