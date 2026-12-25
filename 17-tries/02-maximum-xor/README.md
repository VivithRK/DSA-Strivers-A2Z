# Maximum XOR of Two Numbers

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the largest XOR of any two values in an array of non-negative 31-bit integers.

## How to solve it

Store numbers in a binary trie from the highest bit down. For each number, follow the **opposite** bit whenever that branch exists, because a 1 in a higher position outweighs everything below it.

## Complexity

Time O(31 n), space O(31 n).

## Similar problems

- Maximum XOR With an Element From Array (LeetCode 1707)
