# Longest Palindromic Substring

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-palindromic-substring/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return a longest contiguous part of the string that reads the same both ways.

## How to solve it

Every palindrome has a centre: a character for odd length, or a gap between two for even length. That gives 2n - 1 centres. Expand outwards from each while the ends match and keep the longest found.

## Complexity

Time O(n^2), space O(1) besides the output.

## Similar problems

- Palindromic Substrings (LeetCode 647)
- Longest Palindromic Subsequence (LeetCode 516)
