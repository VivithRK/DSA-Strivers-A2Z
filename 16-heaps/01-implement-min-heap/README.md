# Implement a Min Heap

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/implementation-of-priority-queue-using-binary-heap/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Build a min heap that supports push and pop-minimum.

## How to solve it

Store a complete binary tree in an array: the parent of `i` is `(i - 1) / 2` and its children are `2i + 1` and `2i + 2`. Push adds at the end and swaps upwards while smaller than the parent. Pop moves the last value to the root and swaps it downwards with the smaller child.

## Complexity

Push and pop O(log n), reading the minimum O(1), space O(n).

## Similar problems

- Heap Sort
- Kth Largest Element (LeetCode 215)
