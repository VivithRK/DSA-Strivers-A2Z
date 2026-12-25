# Leaders in an Array

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/leaders-in-an-array-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List the values that are at least as large as everything to their right.

## How to solve it

Scan from the right while tracking the maximum so far. A value that is not below it is a leader. Reverse the collected values to restore the original order.

## Complexity

Time O(n), space O(1) besides the output.

## Similar problems

- Next Greater Element
