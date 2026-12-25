# Longest Palindromic Subsequence

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-palindromic-subsequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest palindrome obtainable by deleting characters.

## How to solve it

For the range `i..j`, matching end characters contribute 2 plus the best inside. Otherwise drop one end and take the better result. Going through `i` from right to left ensures shorter ranges are ready.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Minimum Insertions to Make a Palindrome (LeetCode 1312): length minus this answer
- Longest Common Subsequence (LeetCode 1143)
