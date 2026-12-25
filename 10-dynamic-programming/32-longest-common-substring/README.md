# Longest Common Substring

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximum-length-of-repeated-subarray/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest contiguous text found in both strings.

## How to solve it

Let `dp[i][j]` be the length of the common text **ending** at these characters. A match extends the diagonal value, and a mismatch resets to 0. So the answer is the largest entry, not the last.

## Complexity

Time O(nm), space O(m).

## Similar problems

- Longest Common Subsequence (LeetCode 1143)
