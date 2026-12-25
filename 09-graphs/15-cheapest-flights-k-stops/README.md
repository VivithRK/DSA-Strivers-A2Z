# Cheapest Flights Within K Stops

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the lowest fare between two cities using at most `k` intermediate stops, or -1.

## How to solve it

At most `k` stops means at most `k + 1` flights. Bellman-Ford fits well: after round `i`, prices are the best using up to `i` flights. Compute each round from a **copy** of the previous prices, otherwise one round could chain several flights.

## Complexity

Time O(k x E), space O(V).

## Similar problems

- Bellman-Ford
- Network Delay Time (LeetCode 743)
