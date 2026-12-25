# Z-Function

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/search-pattern0205/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

For each position of a string, find how many characters from there match the start of the string. Use it to find a pattern.

## How to solve it

Keep the matching segment `[l, r)` that reaches furthest right. Inside it, position `i` mirrors `i - l`, so that known value is a safe start, limited to `r - i`. Extend by direct comparison. To search, compute it on `pattern + separator + text` and look for values equal to the pattern's length.

## Complexity

Time O(n), space O(n).

## Similar problems

- KMP Pattern Search
- Sum of Scores of Built Strings (LeetCode 2223)
