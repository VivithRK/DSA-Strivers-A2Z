# Longest Common Prefix

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/longest-common-prefix/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest starting text shared by every string in a non-empty list.

## How to solve it

Take the first string as a candidate and shorten it until it is a prefix of each following string. It can only shrink, so an empty candidate ends the search.

## Complexity

Time O(total characters), space O(1) besides the output.

## Similar problems

- Implement Trie (LeetCode 208)
