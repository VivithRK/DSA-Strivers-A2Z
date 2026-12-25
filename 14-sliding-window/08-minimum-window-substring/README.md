# Minimum Window Substring

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/minimum-window-substring/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the shortest substring of `s` containing every character of `t`, counting repeats, or an empty string.

## How to solve it

Store how many of each character are still needed, plus the total `missing`. Extending right reduces the need, and lowers `missing` only if that character was really needed. When `missing` is 0, shrink from the left while the window stays valid, recording the shortest. Negative needs mean spare copies.

## Complexity

Time O(|s| + |t|), space O(alphabet).

## Similar problems

- Find All Anagrams in a String (LeetCode 438)
- Minimum Window Subsequence (LeetCode 727)
