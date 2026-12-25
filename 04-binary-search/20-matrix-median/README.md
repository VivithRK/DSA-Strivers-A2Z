# Median in a Row-wise Sorted Matrix

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/median-in-a-row-wise-sorted-matrix1527/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Every row is sorted and the number of cells is odd. Find the median of all values.

## How to solve it

Search over **values** rather than positions. The median is the smallest value with more than half of the cells at or below it, and each row's count comes from a binary search.

## Complexity

Time O(R log C log V) for a value range V, space O(1).

## Similar problems

- Kth Smallest in a Sorted Matrix (LeetCode 378)
