# Coin Change

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/coin-change/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the fewest coins that total `amount`, with unlimited coins of each type, or -1 if impossible.

## How to solve it

Let `dp[s]` be the fewest coins making `s`. If the last coin is `c`, the rest was made optimally, so `dp[s] = min(dp[s - c] + 1)` over all coins. Fill from 0 upwards. Greedy fails: for coins 1, 3, 4 and amount 6 it takes 4+1+1, while 3+3 is better.

## Complexity

Time O(amount x coins), space O(amount).

## Similar problems

- Coin Change II (LeetCode 518)
- Perfect Squares (LeetCode 279)
