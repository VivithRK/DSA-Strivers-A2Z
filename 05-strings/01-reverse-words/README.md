# Reverse Words in a String

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/reverse-words-in-a-string/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the words of a string in reverse order, separated by single spaces, with no leading or trailing spaces.

## How to solve it

Scan from the right. Skip spaces, mark the end of a word, move to its start, and append it. Reading backwards yields the words already in the needed order, and skipping runs of spaces handles the untidy input.

## Complexity

Time O(n), space O(n) for the output.

## Similar problems

- Reverse String (LeetCode 344)
- Rotate Array: the reverse-everything trick also works here
