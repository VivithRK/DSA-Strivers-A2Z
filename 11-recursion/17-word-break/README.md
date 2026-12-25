# Word Break

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/word-break/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a string can be split into words from a dictionary, reusing words freely.

## How to solve it

Plain recursion revisits the same suffixes, so remember results by position. A prefix of length `i` can be split if some shorter splittable prefix `j` is followed by a dictionary word `s[j..i)`.

## Complexity

Time O(n^2 L) for word length up to L with a hash set, space O(n).

## Similar problems

- Word Break II (LeetCode 140)
- Palindrome Partitioning (LeetCode 131)
