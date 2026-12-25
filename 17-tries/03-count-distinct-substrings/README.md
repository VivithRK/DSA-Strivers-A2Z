# Count Distinct Substrings

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/count-of-distinct-substrings/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the different non-empty substrings of a string of lowercase letters.

## How to solve it

Insert every suffix into a trie. Each substring is a prefix of some suffix, so it matches exactly one trie node, and repeated substrings share theirs. The answer is the number of nodes apart from the root.

## Complexity

Time O(n^2), space O(n^2). A suffix array or automaton scales better.

## Similar problems

- Longest Duplicate Substring (LeetCode 1044)
