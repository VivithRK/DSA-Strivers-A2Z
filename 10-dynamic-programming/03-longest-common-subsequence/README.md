# Longest Common Subsequence

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-common-subsequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest sequence of characters appearing in order, not necessarily together, in both strings.

## How to solve it

Let `dp[i][j]` be the answer for the first `i` characters of `a` and first `j` of `b`. If the last characters match, use them: `dp[i-1][j-1] + 1`. Otherwise at least one is unused: `max(dp[i-1][j], dp[i][j-1])`. An empty prefix gives 0.

## Complexity

Time O(nm), space O(nm), reducible to O(m).

## Similar problems

- Edit Distance (LeetCode 72)
- Longest Palindromic Subsequence (LeetCode 516): LCS of the string and its reverse
- Shortest Common Supersequence (LeetCode 1092)
