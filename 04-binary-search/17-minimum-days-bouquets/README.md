# Minimum Days to Make M Bouquets

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Flower `i` opens on day `a[i]`. Find the first day on which `m` bouquets of `k` adjacent open flowers exist, or -1.

## How to solve it

Open flowers stay open, so feasibility is monotonic in the day. Binary search it. To check a day, scan while counting consecutive open flowers, and complete a bouquet whenever the count reaches `k`.

## Complexity

Time O(n log D) for a day range D, space O(1).

## Similar problems

- Koko Eating Bananas (LeetCode 875)
