# Reverse Pairs

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/reverse-pairs/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count pairs of positions `i < j` with `a[i] > 2 * a[j]`.

## How to solve it

Merge sort again, but the counting condition differs from the merging one, so count in a separate pass first. With both halves sorted, as `i` increases, the boundary `j` only moves right, making the pass linear.

## Complexity

Time O(n log n), space O(n).

## Similar problems

- Count Inversions
