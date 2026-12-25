# Shortest Palindrome

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/shortest-palindrome/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Add as few characters as possible to the front of a string to make it a palindrome.

## How to solve it

Keep the longest prefix that is already a palindrome and mirror the rest in front. On `s + '#' + reverse(s)`, a prefix that equals a suffix is precisely a palindromic prefix of `s`, so the last KMP prefix value gives its length. The separator stops matches from crossing over.

## Complexity

Time O(n), space O(n).

## Similar problems

- KMP Pattern Search
- Longest Happy Prefix (LeetCode 1392)
