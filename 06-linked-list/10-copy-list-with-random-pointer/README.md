# Copy List with Random Pointer

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/copy-list-with-random-pointer/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Deep copy a list in which each node also has a `random` pointer to any node or null.

## How to solve it

Random pointers may refer to nodes not copied yet, so use two passes. First create a copy of every node and store the pairing in a map. Then set each copy's pointers by looking up the copies of the original's targets. Mapping null to null removes the special cases.

## Complexity

Time O(n), space O(n). Interleaving copies with originals reduces the extra space to O(1).

## Similar problems

- Clone Graph (LeetCode 133)
