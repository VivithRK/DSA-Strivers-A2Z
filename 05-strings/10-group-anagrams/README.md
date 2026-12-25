# Group Anagrams

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/group-anagrams/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Group words that are rearrangements of each other.

## How to solve it

Anagrams become identical once their letters are sorted, so use the sorted word as a map key. For long words, a tuple of 26 letter counts avoids the sorting cost.

## Complexity

Time O(N x L log L) for N words of length L, space O(N x L).

## Similar problems

- Valid Anagram (LeetCode 242)
