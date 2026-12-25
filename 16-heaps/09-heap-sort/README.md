# Heap Sort

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/heap-sort/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array in place using a heap.

## How to solve it

Turn the array into a max heap by sifting down from the last parent to the root, which takes only linear time. Then repeatedly swap the maximum to the end, shrink the heap and sift the new root down.

## Complexity

Time O(n log n), space O(1). Not stable.

## Similar problems

- Implement a Min Heap
- Selection Sort
