# Job Sequencing

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/job-sequencing-problem-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each job takes one unit of time and pays only if finished by its deadline. Return the number of jobs done and the maximum profit.

## How to solve it

Consider the most profitable jobs first and place each in the **latest** free slot before its deadline, keeping early slots open for urgent jobs. A disjoint set finds that slot quickly: `free[t]` leads to the latest free slot at or before `t`, with 0 meaning none.

## Complexity

Time O(n log n), space O(max deadline).

## Similar problems

- Course Schedule III (LeetCode 630)
