# Is Graph Bipartite?

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/is-graph-bipartite/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether the nodes can be split into two sets so that every edge joins different sets.

## How to solve it

Give a start node one colour and each neighbour the opposite colour. An edge between two nodes of the same colour makes it impossible, which happens exactly when there is a cycle of odd length. Repeat for every component.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Possible Bipartition (LeetCode 886)
