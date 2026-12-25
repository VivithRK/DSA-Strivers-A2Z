# Minimum Cost to Cut a Stick

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each cut costs the length of the piece being cut. Choose the order of the given cuts to minimise the total.

## How to solve it

Sort the cuts and add both ends of the stick. For a piece between two marks, whichever cut comes first costs the piece's full length and leaves two independent pieces. Try every first cut, solving smaller pieces first.

## Complexity

Time O(m^3) for m cuts, space O(m^2).

## Similar problems

- Matrix Chain Multiplication
- Burst Balloons (LeetCode 312)
