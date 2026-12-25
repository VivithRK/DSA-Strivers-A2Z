# All Nodes Distance K

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the values of all nodes exactly `k` edges from a target node, in sorted order here.

## How to solve it

A tree only links downwards, but distances also go up. Record every node's parent, then treat the tree as an undirected graph and spread out from the target for `k` rounds. The time needed to "burn" a whole tree is the number of rounds until nothing is left.

## Complexity

Time O(n), space O(n), apart from sorting the output.

## Similar problems

- Amount of Time for a Tree to Be Infected (LeetCode 2385)
