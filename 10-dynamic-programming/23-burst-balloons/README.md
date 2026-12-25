# Burst Balloons

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/burst-balloons/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Bursting a balloon earns its value times its current neighbours' values, with 1 beyond the ends. Maximise the total.

## How to solve it

Choosing the first balloon to burst entangles both sides. Choose the **last** one in a range instead: its neighbours are then the range's fixed borders, and the two sides are independent. Add a 1 at each end and solve short ranges first.

## Complexity

Time O(n^3), space O(n^2).

## Similar problems

- Matrix Chain Multiplication
