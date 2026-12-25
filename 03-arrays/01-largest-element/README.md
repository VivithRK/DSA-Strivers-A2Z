# Largest Element in an Array

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/largest-element-in-array4009/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given a non-empty array, return its maximum value.

## How to solve it

Assume the first element is the best so far. Scan once and replace the best whenever a larger value appears. After index `i`, the variable holds the maximum of the first `i + 1` elements, so at the end it is the answer.

Sorting also works, but costs O(n log n) for no benefit.

## Complexity

Time O(n), space O(1).

## Similar problems

- Second Largest Element
- Maximum Consecutive Ones (another running best)
