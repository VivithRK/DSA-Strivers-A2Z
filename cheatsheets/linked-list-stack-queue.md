# Linked List, Stack and Queue Cheatsheet

## Which pattern?

| Clue | Use |
|---|---|
| Middle node or cycle | Slow and fast pointers |
| Nth node from the end | Two pointers, n apart |
| The head may change | Dummy node before the head |
| Reverse all or part | `prev`, `cur`, `next` |
| Matching or nested pairs | Stack |
| Next or previous greater/smaller | Monotonic stack |
| Maximum of each window | Monotonic deque |
| Process by level or arrival | Queue |

## Monotonic stack

| Looking for | Pop while the top is |
|---|---|
| Next greater | smaller than the current value |
| Next smaller | greater than the current value |

Store indices rather than values, so widths and distances can be computed.

## Operations

| Task | C++ | Python |
|---|---|---|
| Stack push / pop | `st.push(x)` / `st.pop()` | `st.append(x)` / `st.pop()` |
| Queue push / pop | `q.push(x)` / `q.pop()` | `q.append(x)` / `q.popleft()` on a `deque` |
| Peek | `st.top()`, `q.front()` | `st[-1]`, `q[0]` |

## Common mistakes

- Losing the rest of the list: save `next` before changing a link.
- C++ `pop()` returns nothing; read `top()` first.
- Python `list.pop(0)` is O(n); use `collections.deque`.

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (8)

- [Reverse a Linked List](../06-linked-list/01-reverse-linked-list/README.md)
- [Middle of the Linked List](../06-linked-list/03-middle-of-linked-list/README.md)
- [Palindrome Linked List](../06-linked-list/04-palindrome-linked-list/README.md)
- [Intersection of Two Linked Lists](../06-linked-list/07-intersection-of-lists/README.md)
- [Merge Two Sorted Lists](../06-linked-list/11-merge-two-sorted-lists/README.md)
- [Reverse a Doubly Linked List](../06-linked-list/15-reverse-doubly-linked-list/README.md)
- [Valid Parentheses](../07-stack-and-queue/01-valid-parentheses/README.md)
- [Implement Queue using Stacks](../07-stack-and-queue/04-queue-using-stacks/README.md)

### 🟡 Medium (19)

- [Find the Start of a Cycle](../06-linked-list/02-linked-list-cycle-start/README.md)
- [Remove Nth Node From End](../06-linked-list/05-remove-nth-from-end/README.md)
- [Add Two Numbers](../06-linked-list/06-add-two-numbers/README.md)
- [Odd Even Linked List](../06-linked-list/08-odd-even-linked-list/README.md)
- [Copy List with Random Pointer](../06-linked-list/10-copy-list-with-random-pointer/README.md)
- [Sort List](../06-linked-list/12-sort-list/README.md)
- [Rotate List](../06-linked-list/13-rotate-list/README.md)
- [Length of a Loop](../06-linked-list/14-loop-length/README.md)
- [Next Greater Element](../07-stack-and-queue/02-next-greater-element/README.md)
- [Min Stack](../07-stack-and-queue/03-min-stack/README.md)
- [Infix to Postfix](../07-stack-and-queue/05-infix-to-postfix/README.md)
- [Sum of Subarray Minimums](../07-stack-and-queue/08-sum-of-subarray-minimums/README.md)
- [Asteroid Collision](../07-stack-and-queue/09-asteroid-collision/README.md)
- [Remove K Digits](../07-stack-and-queue/10-remove-k-digits/README.md)
- [LRU Cache](../07-stack-and-queue/12-lru-cache/README.md)
- [Evaluate Reverse Polish Notation](../07-stack-and-queue/13-evaluate-postfix/README.md)
- [Next Greater Element II](../07-stack-and-queue/14-next-greater-element-ii/README.md)
- [Online Stock Span](../07-stack-and-queue/15-stock-span/README.md)
- [The Celebrity Problem](../07-stack-and-queue/16-celebrity-problem/README.md)

### 🔴 Hard (6)

- [Reverse Nodes in k-Group](../06-linked-list/09-reverse-k-group/README.md)
- [Trapping Rain Water](../07-stack-and-queue/06-trapping-rain-water/README.md)
- [Largest Rectangle in Histogram](../07-stack-and-queue/07-largest-rectangle-in-histogram/README.md)
- [Sliding Window Maximum](../07-stack-and-queue/11-sliding-window-maximum/README.md)
- [Maximal Rectangle](../07-stack-and-queue/17-maximal-rectangle/README.md)
- [LFU Cache](../07-stack-and-queue/18-lfu-cache/README.md)
<!-- /progress -->
