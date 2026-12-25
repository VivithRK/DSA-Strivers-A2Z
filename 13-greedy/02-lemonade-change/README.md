# Lemonade Change

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/lemonade-change/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each customer pays 5, 10 or 20 for an item costing 5. Starting with no cash, decide whether everyone can be given correct change in order.

## How to solve it

Count the 5s and 10s held. A 10 needs one 5 back. For a 20, prefer returning 10 + 5 over three 5s, because a 5 is useful for any change while a 10 only helps with a 20.

## Complexity

Time O(n), space O(1).

## Similar problems

- Coin Change (LeetCode 322): where greedy does not work in general
