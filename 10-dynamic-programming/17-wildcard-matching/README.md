# Wildcard Matching

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/wildcard-matching/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a pattern matches a whole string, where `?` is any one character and `*` is any sequence, including none.

## How to solve it

Let `dp[j]` say whether the pattern so far matches the first `j` characters. For `*`, either it matches nothing (the value above) or absorbs one more character (the value on the left). For other symbols, the character must fit and the diagonal value must be true.

## Complexity

Time O(nm), space O(n).

## Similar problems

- Regular Expression Matching (LeetCode 10)
