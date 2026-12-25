# Longest Substring Without Repeating Characters

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest substring whose characters are all different.

## How to solve it

Keep a window with no duplicates and remember where each character was last seen. If the new character was seen inside the window, move the left edge just past that position. Take a maximum so the edge never moves backwards.

## Complexity

Time O(n), space O(alphabet).

## Similar problems

- Longest Substring with At Most K Distinct Characters (LeetCode 340)
