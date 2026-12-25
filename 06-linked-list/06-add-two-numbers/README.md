# Add Two Numbers

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/add-two-numbers/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Two numbers are stored as linked lists of digits, lowest digit first. Return their sum in the same form.

## How to solve it

Add as on paper: at each position, sum both digits and the carry, keep the last digit and carry the rest. Continue while either list or the carry remains, so a final carry gets its own node.

## Complexity

Time O(max(n, m)), space O(1) besides the output.

## Similar problems

- Add One to a Linked List
- Add Two Numbers II (LeetCode 445)
