# Edit Distance

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/edit-distance/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the fewest single-character insertions, deletions and replacements that turn one string into another.

## How to solve it

Compare prefixes. If the last characters match, nothing is spent on them. Otherwise spend one operation on the best of: replace (both prefixes shrink), delete (the first shrinks), or insert (the second shrinks). Turning a prefix into an empty string costs its length.

## Complexity

Time O(nm), space O(m).

## Similar problems

- Longest Common Subsequence (LeetCode 1143)
- Delete Operation for Two Strings (LeetCode 583)
