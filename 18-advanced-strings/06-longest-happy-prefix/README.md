# Longest Happy Prefix

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/longest-happy-prefix/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest proper prefix of a string that is also its suffix.

## How to solve it

This is exactly the final value of the KMP prefix function, so compute it and return a prefix of that length.

## Complexity

Time O(n), space O(n).

## Similar problems

- KMP Pattern Search
- Shortest Palindrome (LeetCode 214)
