# Max Consecutive Ones III

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/max-consecutive-ones-iii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest run of 1s obtainable by flipping at most `k` zeros.

## How to solve it

Rephrase it: find the longest window containing at most `k` zeros. Extend the right edge, count zeros, and move the left edge while there are too many.

## Complexity

Time O(n), space O(1).

## Similar problems

- Longest Repeating Character Replacement (LeetCode 424)
- Fruit Into Baskets (LeetCode 904)
