# Best Time to Buy and Sell Stock with Fee

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Trade as often as you like, paying a fee for each completed trade.

## How to solve it

Track the best balance with and without a share. Each day either keep the state or trade, charging the fee once, on the sale.

## Complexity

Time O(n), space O(1).

## Similar problems

- Best Time to Buy and Sell Stock II (LeetCode 122)
