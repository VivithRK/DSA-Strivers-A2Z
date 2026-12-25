# Shortest Common Supersequence

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/shortest-common-supersequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Build a shortest string containing both given strings as subsequences.

## How to solve it

Characters of a longest common subsequence are written once and all others separately. Fill the LCS table for suffixes, then walk from the start: write a shared character once and advance both, otherwise write the character whose removal keeps the longer LCS.

## Complexity

Time O(nm), space O(nm).

## Similar problems

- Longest Common Subsequence (LeetCode 1143)
