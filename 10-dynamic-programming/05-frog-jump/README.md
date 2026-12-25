# Frog Jump

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/geek-jump/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

A frog may jump one or two stones ahead, paying the height difference. Find the least cost to reach the last stone.

## How to solve it

Stone `i` is reached from `i - 1` or `i - 2`. Add each jump's cost to the best cost of its starting stone and take the smaller. Only the last two costs are needed.

## Complexity

Time O(n), space O(1).

## Similar problems

- Climbing Stairs (LeetCode 70)
- Frog Jump with K Distances
