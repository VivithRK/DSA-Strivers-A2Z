# Sort Characters by Frequency

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/sort-characters-by-frequency/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Rearrange a string so that more frequent characters come first, with equal characters together.

## How to solve it

Count each character, sort the distinct characters by count, and write each one out as many times as it occurs. Ties are broken alphabetically here to make the result predictable.

## Complexity

Time O(n + k log k) for k distinct characters, space O(n).

## Similar problems

- Top K Frequent Elements (LeetCode 347)
