# Trie with Counts and Deletion

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/implement-trie-ii-prefix-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Support inserting and erasing words, counting copies of a word, and counting words with a given prefix.

## How to solve it

Give each node two counters: words passing through it, and words ending there. Inserting raises them along the path and erasing lowers them. Both queries then only need to walk to a node.

## Complexity

O(length) per operation, space O(total letters).

## Similar problems

- Implement Trie (LeetCode 208)
