# Number of Provinces

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-provinces/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given an adjacency matrix of cities, count the groups connected directly or indirectly.

## How to solve it

Start with every city as its own group and merge the ends of each connection using a disjoint set. Each merge that joins two different groups lowers the count by one.

## Complexity

Time about O(n^2) to read the matrix, space O(n).

## Similar problems

- Number of Islands (LeetCode 200)
- Number of Operations to Make Network Connected (LeetCode 1319)
