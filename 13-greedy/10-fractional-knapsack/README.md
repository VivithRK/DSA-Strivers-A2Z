# Fractional Knapsack

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/fractional-knapsack-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Maximise the value carried within a weight limit when items may be split.

## How to solve it

Take items in order of value per unit of weight and split the last one to fill the space. Any other mix could be improved by exchanging some weight for a denser item. This fails for whole items, where 0/1 knapsack needs DP.

## Complexity

Time O(n log n), space O(1) besides sorting.

## Similar problems

- 0/1 Knapsack
- Maximum Units on a Truck (LeetCode 1710)
