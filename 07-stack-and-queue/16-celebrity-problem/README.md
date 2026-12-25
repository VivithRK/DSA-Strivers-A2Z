# The Celebrity Problem

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/the-celebrity-problem/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

A celebrity knows nobody else and is known by everyone. Given a "knows" matrix, return their index or -1.

## How to solve it

Each question rules someone out: if `a` knows `b`, then `a` is not a celebrity; otherwise `b` is not. One scan leaves a single candidate, who must then be checked against everyone.

## Complexity

Time O(n), space O(1).

## Similar problems

- Find the Town Judge (LeetCode 997)
