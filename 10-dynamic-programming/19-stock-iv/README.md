# Best Time to Buy and Sell Stock IV

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the best profit from at most `k` buy-and-sell trades, holding one share at a time.

## How to solve it

For each trade `t`, keep the best balance while holding its share and after selling it. Buying trade `t` starts from the balance after trade `t - 1`. Every price updates all trades. Setting `k = 2` solves Stock III.

## Complexity

Time O(nk), space O(k).

## Similar problems

- Best Time to Buy and Sell Stock III (LeetCode 123)
