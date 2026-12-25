# Capacity to Ship Packages

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Packages load in order. Find the least daily capacity that ships everything within `days` days.

## How to solve it

Greater capacity never needs more days, so binary search the capacity between the heaviest package and the total weight. To check one, fill each day until the next package does not fit.

## Complexity

Time O(n log S) for total weight S, space O(1).

## Similar problems

- Split Array Largest Sum (LeetCode 410)
- Koko Eating Bananas (LeetCode 875)
