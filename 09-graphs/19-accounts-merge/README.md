# Accounts Merge

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/accounts-merge/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each account is a name followed by emails. Merge accounts sharing any email, listing emails in sorted order.

## How to solve it

Treat accounts as nodes. Remember the first account to use each email and join later users of it with a disjoint set. Then collect emails under each group's representative. Names alone prove nothing, since different people may share one.

## Complexity

Time O(N log N) for N emails in total, space O(N).

## Similar problems

- Number of Provinces (LeetCode 547)
