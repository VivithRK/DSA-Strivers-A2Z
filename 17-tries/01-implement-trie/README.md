# Implement Trie

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/implement-trie-prefix-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Support inserting words, checking for a whole word, and checking whether any word has a given prefix.

## How to solve it

Each node has one link per letter, and words sharing a prefix share the path. All three operations walk letter by letter. A flag marks where a word ends, which is the only difference between finding a word and finding a prefix.

## Complexity

O(length) per operation, space O(total letters).

## Similar problems

- Design Add and Search Words (LeetCode 211)
- Longest Word with All Prefixes
