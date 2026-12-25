# Number of Ways to Arrive at Destination

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the shortest routes from node 0 to the last node, modulo 1,000,000,007.

## How to solve it

Run Dijkstra with a route count per node. A strictly shorter route replaces the count with that of the previous node, and an equally short one adds to it.

## Complexity

Time O((V + E) log V), space O(V + E).

## Similar problems

- Dijkstra's Shortest Path
