# Koko Eating Bananas

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/koko-eating-bananas/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each hour you eat up to `k` bananas from a single pile. Find the smallest `k` that finishes all piles within `h` hours.

## How to solve it

This is binary search on the answer. Feasibility is monotonic: if speed `k` works, every faster speed works too. So search `1..max(pile)` for the first speed that works. The check adds `ceil(pile / k)` over all piles and compares it with `h`.

## Complexity

Time O(n log M) where M is the largest pile, space O(1).

## Similar problems

- Capacity to Ship Packages Within D Days (LeetCode 1011)
- Smallest Divisor Given a Threshold (LeetCode 1283)
- Split Array Largest Sum (LeetCode 410)
