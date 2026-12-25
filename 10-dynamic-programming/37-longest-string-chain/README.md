# Longest String Chain

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-string-chain/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each word in a chain is the previous one with one letter inserted. Find the longest chain.

## How to solve it

Process words from short to long. Delete each letter in turn to get every possible predecessor and look its chain length up in a map. That is far fewer checks than comparing all pairs of words.

## Complexity

Time O(N log N + N L^2) for N words of length L, space O(N L).

## Similar problems

- Longest Increasing Subsequence (LeetCode 300)
