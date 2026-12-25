# Longest Word with All Prefixes

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-word-in-dictionary/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest listed word whose every prefix is also listed, choosing the alphabetically first on ties.

## How to solve it

Sort the words, so prefixes come before longer words. A word qualifies if it has one letter or if dropping its last letter leaves a qualifying word. Replacing the best only by a strictly longer word handles ties.

## Complexity

Time O(total letters x log n), space O(total letters). A trie does the same without sorting.

## Similar problems

- Implement Trie (LeetCode 208)
