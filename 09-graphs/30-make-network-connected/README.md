# Operations to Make Network Connected

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-operations-to-make-network-connected/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Moving existing cables, find the fewest moves to connect all computers, or -1.

## How to solve it

Connecting `n` machines needs at least `n - 1` cables. With enough cables, spare ones always exist, and each move joins two groups, so the answer is the number of groups minus one.

## Complexity

Time about O(n + cables), space O(n).

## Similar problems

- Number of Provinces (LeetCode 547)
