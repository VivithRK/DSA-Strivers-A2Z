# Best Time to Buy and Sell Stock II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Trade as often as you like, holding at most one share. Find the best profit.

## How to solve it

Holding from day `a` to day `b` earns the sum of the daily changes in between. So collect every positive daily change and ignore the rest.

## Complexity

Time O(n), space O(1).

## Similar problems

- Stock with Cooldown (LeetCode 309)
- Stock with Transaction Fee (LeetCode 714)
