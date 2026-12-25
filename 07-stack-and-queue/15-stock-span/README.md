# Online Stock Span

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/online-stock-span/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

For each new price, report how many consecutive days up to today had a price no higher than today's.

## How to solve it

Keep a stack of `(price, span)` with decreasing prices. A new price absorbs every entry not above it by adding their spans. Those entries can never matter again.

## Complexity

Amortized O(1) per price, space O(n).

## Similar problems

- Previous Greater Element
- Daily Temperatures (LeetCode 739)
