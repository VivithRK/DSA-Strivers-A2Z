# Best Time to Buy and Sell Stock

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given daily prices, find the best profit from one purchase followed by one later sale, or 0 if no profit is possible.

## How to solve it

Fix the selling day: the best purchase is the cheapest earlier day. So one scan is enough, keeping the minimum price so far and testing `price - minimum` each day.

## Complexity

Time O(n), space O(1).

## Similar problems

- Best Time to Buy and Sell Stock II (LeetCode 122)
- Maximum Subarray: the same problem on daily differences
