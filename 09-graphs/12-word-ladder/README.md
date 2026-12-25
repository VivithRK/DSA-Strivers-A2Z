# Word Ladder

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/word-ladder/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Change one letter at a time, always producing a listed word. Return the number of words in the shortest sequence from start to end, or 0.

## How to solve it

Words are nodes, and words one letter apart are neighbours. All steps cost the same, so BFS finds the shortest route. Generate neighbours by trying every letter in every position, and remove words from the set once used.

## Complexity

Time O(N x L^2 x 26) for N words of length L, space O(N x L).

## Similar problems

- Word Ladder II (LeetCode 126)
- Minimum Genetic Mutation (LeetCode 433)
