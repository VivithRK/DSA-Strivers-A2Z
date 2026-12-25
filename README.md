# DSA Practice: C++ and Python

Data structures and algorithms problems, each with an explanation and tested solutions in C++ and Python. The topic coverage is inspired by [Striver's A2Z DSA Sheet](https://takeuforward.org/dsa/strivers-a2z-sheet-learn-dsa-a-to-z). All explanations and code here are original. This is not an official takeUforward project.

## Topics

<!-- progress -->
**96 problems so far.**

| Topic | Problems |
|---|---|
| [Sorting](02-sorting/README.md) | 5 |
| [Arrays](03-arrays/README.md) | 15 |
| [Binary Search](04-binary-search/README.md) | 5 |
| [Strings](05-strings/README.md) | 4 |
| [Linked List](06-linked-list/README.md) | 10 |
| [Stack And Queue](07-stack-and-queue/README.md) | 12 |
| [Binary Trees](08-binary-trees/README.md) | 2 |
| [Graphs](09-graphs/README.md) | 3 |
| [Dynamic Programming](10-dynamic-programming/README.md) | 3 |
| [Recursion](11-recursion/README.md) | 12 |
| [Bit Manipulation](12-bit-manipulation/README.md) | 8 |
| [Greedy](13-greedy/README.md) | 9 |
| [Sliding Window](14-sliding-window/README.md) | 8 |
<!-- /progress -->

## Cheatsheets

- [Arrays and hashing](cheatsheets/arrays-and-hashing.md)
- [Binary search](cheatsheets/binary-search.md)
- [Strings](cheatsheets/strings.md)
- [Linked list, stack and queue](cheatsheets/linked-list-stack-queue.md)
- [Trees](cheatsheets/trees.md)
- [Graphs](cheatsheets/graphs.md)
- [Dynamic programming](cheatsheets/dynamic-programming.md)
- [Sorting, bits, greedy and sliding window](cheatsheets/sorting-bits-greedy-window.md)

## Layout

Each problem folder has a `README.md` (problem, approach, complexity, similar problems), `solution.cpp` and `solution.py`. Both solutions run their own tests and print `ok`.

The folders are generated from `content/*.txt`, so edit those files and rebuild:

```bash
python tools/build.py --verify --cxx "g++"
```
