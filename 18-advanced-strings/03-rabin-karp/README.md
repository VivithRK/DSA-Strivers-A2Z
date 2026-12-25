# Rabin-Karp Search

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/repeated-string-match/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find every occurrence of a pattern using a rolling hash.

## How to solve it

Treat each window as a number in some base, modulo a large prime. Sliding by one removes the leading character's contribution and appends the new one in constant time. Equal hashes only suggest a match, so compare the actual text to rule out collisions.

## Complexity

Time O(n + m) on average, O(nm) in the worst case, space O(1).

## Similar problems

- KMP Pattern Search
- Longest Duplicate Substring (LeetCode 1044)
