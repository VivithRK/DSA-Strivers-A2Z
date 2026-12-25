# Maximum Points from Cards

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Take exactly `k` cards, each from either end of the row, and maximise their sum.

## How to solve it

Taking `i` from the left means taking `k - i` from the right. Start with all `k` from the left, then swap them one at a time for cards from the right, tracking the best sum. Equivalently, the cards left behind form a window of minimum sum.

## Complexity

Time O(k), space O(1).

## Similar problems

- Minimum Operations to Reduce X to Zero (LeetCode 1658)
