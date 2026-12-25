# KMP Pattern Search

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find every position at which a non-empty pattern occurs in a text, in linear time.

## How to solve it

Compute `lps[i]`: the length of the longest proper prefix of the pattern that is also a suffix of its first `i + 1` characters. After a mismatch with `k` characters matched, fall back to `lps[k - 1]` instead of restarting. The text pointer never moves backwards.

## Complexity

Time O(n + m), space O(m).

## Similar problems

- Shortest Palindrome (LeetCode 214)
- Repeated Substring Pattern (LeetCode 459)
