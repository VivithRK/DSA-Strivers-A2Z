# Longest Repeating Character Replacement

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-repeating-character-replacement/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

After changing at most `k` letters, find the longest substring of a single repeated letter.

## How to solve it

A window works if `length - count of its most common letter <= k`. Extend right and, when the window fails, move left by one. The stored maximum count need not be lowered when shrinking: only a higher count can produce a longer valid window.

## Complexity

Time O(n), space O(26).

## Similar problems

- Max Consecutive Ones III (LeetCode 1004)
