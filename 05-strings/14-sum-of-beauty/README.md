# Sum of Beauty of All Substrings

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/sum-of-beauty-of-all-substrings/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

A substring's beauty is its highest letter count minus its lowest non-zero one. Add this up over all substrings.

## How to solve it

Fix the start and extend the end one letter at a time, updating 26 counts. Each step then needs only a scan of those counts instead of recounting the substring.

## Complexity

Time O(26 n^2), space O(26).

## Similar problems

- Longest Repeating Character Replacement (LeetCode 424)
