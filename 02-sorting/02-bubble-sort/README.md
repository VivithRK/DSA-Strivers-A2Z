# Bubble Sort

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/bubble-sort/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array by repeatedly swapping adjacent values that are out of order.

## How to solve it

One pass carries the largest unsorted value to the end, so each pass can stop one place earlier. If a pass makes no swap, the array is already sorted and we can finish early.

## Complexity

Time O(n^2), or O(n) if already sorted. Space O(1). Stable.

## Similar problems

- Insertion Sort
- Count Inversions: equals the number of swaps bubble sort makes
