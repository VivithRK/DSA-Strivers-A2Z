# Recursion, Heaps and Tries Cheatsheet

## Backtracking template

```python
def walk(state):
    if finished(state):
        save(state)
        return
    for choice in choices(state):
        apply(choice)
        walk(next_state)
        undo(choice)
```

| Need | Change |
|---|---|
| Each element used once | Recurse from `i + 1` |
| Elements may be reused | Recurse from `i` |
| Input has duplicates | Sort, then skip `a[i] == a[i-1]` when `i > start` |
| Order matters | Swap in place, or track used elements |
| Only the number of solutions | Usually dynamic programming |

## Heaps

| Clue | Use |
|---|---|
| Kth largest | **Min** heap of size k |
| Kth smallest | **Max** heap of size k |
| Merge k sorted lists | Min heap of the front values |
| Running median | Max heap for the low half, min heap for the high half |

| Task | C++ | Python |
|---|---|---|
| Max heap | `priority_queue<int>` | push `-x` with `heapq` |
| Min heap | `priority_queue<int, vector<int>, greater<int>>` | `heapq` |
| Build from a list | constructor with iterators | `heapq.heapify(a)`, O(n) |

## Tries

- Use one for many prefix queries on a set of words.
- Mark word endings, or `app` looks present once `apple` is inserted.
- For XOR problems, store numbers as bits from the highest down.

## Common mistakes

- Saving the working list itself rather than a copy (`cur[:]` in Python).
- Forgetting to undo a choice.
- Expecting a heap's array to be sorted: only the top is guaranteed.

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (1)

- [Kth Largest Element in a Stream](../16-heaps/07-kth-largest-in-stream/README.md)

### 🟡 Medium (25)

- [Pow(x, n)](../11-recursion/01-pow-x-n/README.md)
- [Generate Parentheses](../11-recursion/02-generate-parentheses/README.md)
- [Subsets](../11-recursion/03-subsets/README.md)
- [Subsets II](../11-recursion/04-subsets-ii/README.md)
- [Combination Sum](../11-recursion/05-combination-sum/README.md)
- [Combination Sum II](../11-recursion/06-combination-sum-ii/README.md)
- [Letter Combinations of a Phone Number](../11-recursion/07-letter-combinations/README.md)
- [Permutations](../11-recursion/08-permutations/README.md)
- [Palindrome Partitioning](../11-recursion/09-palindrome-partitioning/README.md)
- [Word Search](../11-recursion/10-word-search/README.md)
- [Combination Sum III](../11-recursion/13-combination-sum-iii/README.md)
- [Rat in a Maze](../11-recursion/15-rat-in-a-maze/README.md)
- [M-Coloring Problem](../11-recursion/16-m-coloring/README.md)
- [Word Break](../11-recursion/17-word-break/README.md)
- [Implement a Min Heap](../16-heaps/01-implement-min-heap/README.md)
- [Kth Largest Element](../16-heaps/02-kth-largest-element/README.md)
- [Top K Frequent Elements](../16-heaps/03-top-k-frequent/README.md)
- [Task Scheduler](../16-heaps/05-task-scheduler/README.md)
- [Hand of Straights](../16-heaps/08-hand-of-straights/README.md)
- [Heap Sort](../16-heaps/09-heap-sort/README.md)
- [Implement Trie](../17-tries/01-implement-trie/README.md)
- [Maximum XOR of Two Numbers](../17-tries/02-maximum-xor/README.md)
- [Count Distinct Substrings](../17-tries/03-count-distinct-substrings/README.md)
- [Trie with Counts and Deletion](../17-tries/04-trie-with-counts/README.md)
- [Longest Word with All Prefixes](../17-tries/05-longest-word-all-prefixes/README.md)

### 🔴 Hard (6)

- [N-Queens](../11-recursion/11-n-queens/README.md)
- [Sudoku Solver](../11-recursion/12-sudoku-solver/README.md)
- [Permutation Sequence](../11-recursion/14-permutation-sequence/README.md)
- [Expression Add Operators](../11-recursion/18-expression-add-operators/README.md)
- [Merge K Sorted Lists](../16-heaps/04-merge-k-sorted-lists/README.md)
- [Find Median from Data Stream](../16-heaps/06-median-from-data-stream/README.md)
<!-- /progress -->
