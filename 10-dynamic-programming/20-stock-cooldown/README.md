# Best Time to Buy and Sell Stock with Cooldown

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Trade as often as you like, but you must wait one day after selling before buying again.

## How to solve it

Track three balances: `hold` (owning a share), `sold` (sold today) and `rest` (free to buy). Buying is only possible from `rest`, and `sold` turns into `rest` the following day, which enforces the wait.

## Complexity

Time O(n), space O(1).

## Similar problems

- Stock with Transaction Fee (LeetCode 714)
