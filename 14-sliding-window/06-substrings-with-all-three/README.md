# Substrings Containing All Three Characters

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

In a string of `a`, `b` and `c`, count substrings containing all three letters.

## How to solve it

Fix the right end. The substring is valid if it starts at or before the earliest of the three last-seen positions. That gives `min(last) + 1` valid starts, which is 0 while a letter is still unseen (-1).

## Complexity

Time O(n), space O(1).

## Similar problems

- Minimum Window Substring (LeetCode 76)
