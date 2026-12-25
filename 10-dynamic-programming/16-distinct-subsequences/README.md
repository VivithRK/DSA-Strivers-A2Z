# Distinct Subsequences

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/distinct-subsequences/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the ways to delete characters from `s` so that `t` remains.

## How to solve it

Let `dp[j]` be the number of ways to form the first `j` characters of `t`. A character of `s` equal to `t[j-1]` can finish that prefix, adding `dp[j-1]`. Update `j` from high to low so a character of `s` is used only once.

## Complexity

Time O(nm), space O(m).

## Similar problems

- Longest Common Subsequence (LeetCode 1143)
