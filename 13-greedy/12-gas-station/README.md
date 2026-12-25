# Gas Station

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/gas-station/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Stations on a circle supply fuel, and driving to the next costs some. Find the start allowing a full lap, or -1.

## How to solve it

If the total supply covers the total cost, a start exists. When the tank first falls below zero at station `i`, no station between the current start and `i` can work, since each was reached with fuel to spare. So restart from `i + 1`.

## Complexity

Time O(n), space O(1).

## Similar problems

- Maximum Subarray (LeetCode 53)
