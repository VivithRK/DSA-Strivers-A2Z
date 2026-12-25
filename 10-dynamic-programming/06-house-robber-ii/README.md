# House Robber II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/house-robber-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

As House Robber, but the houses form a circle, so the first and last are adjacent.

## How to solve it

The first and last cannot both be chosen, so at least one is skipped. Solve the straight-line problem twice, without the last house and without the first, and take the better. A single house is a special case.

## Complexity

Time O(n), space O(1).

## Similar problems

- House Robber (LeetCode 198)
- House Robber III (LeetCode 337)
