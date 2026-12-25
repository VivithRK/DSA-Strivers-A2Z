# Word Search

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/word-search/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a word can be traced through side-adjacent grid cells without reusing a cell.

## How to solve it

Try each cell as a start. At each step the cell must match the current letter; blank it out so the path cannot reuse it, explore the four neighbours for the next letter, then restore it.

## Complexity

Time O(cells x 3^L) for word length L, recursion depth O(L).

## Similar problems

- Word Search II (LeetCode 212): add a trie
- Rat in a Maze
