# Vertical Order Traversal

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Group nodes by column, left to right. Within a column, order by row, then by value.

## How to solve it

Give the root row 0, column 0; a left child is at column - 1, a right child at column + 1. The required order is exactly sorting by (column, row, value), so collect those triples, sort them, and split by column.

## Complexity

Time O(n log n), space O(n).

## Similar problems

- Top View and Bottom View
- Right Side View (LeetCode 199)
