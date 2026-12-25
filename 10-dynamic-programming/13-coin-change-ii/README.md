# Coin Change II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/coin-change-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the combinations of coins that make an amount, with unlimited coins of each type.

## How to solve it

Process one coin type at a time in the **outer** loop, so each combination is counted in just one order. Within it, increasing amounts allow the same coin again. With the loops exchanged, it would count ordered sequences.

## Complexity

Time O(amount x coins), space O(amount).

## Similar problems

- Combination Sum IV (LeetCode 377): counts ordered sequences
- Coin Change (LeetCode 322)
