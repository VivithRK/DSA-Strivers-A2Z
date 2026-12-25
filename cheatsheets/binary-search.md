# Binary Search Cheatsheet

## When to use it

- The data is sorted, or sorted and then rotated.
- The question asks for the smallest value that works, or the largest that still works, and feasibility changes only once.

## The one template to remember

Find the first `x` in `[lo, hi]` where `ok(x)` is true:

```python
while lo < hi:
    mid = (lo + hi) // 2
    if ok(mid):
        hi = mid
    else:
        lo = mid + 1
# lo is the answer, provided some value in the range works
```

For the last `x` that works, round the middle up or the loop never ends:

```python
while lo < hi:
    mid = (lo + hi + 1) // 2
    if ok(mid):
        lo = mid
    else:
        hi = mid - 1
```

## Library equivalents

| Meaning | C++ | Python |
|---|---|---|
| First index with value >= x | `lower_bound` | `bisect_left` |
| First index with value > x | `upper_bound` | `bisect_right` |
| Count of x | upper - lower | right - left |

## Binary search on the answer

| Problem | Search range | Check |
|---|---|---|
| Koko Eating Bananas | 1 to max pile | total hours <= h |
| Ship Packages | max weight to total | days needed <= d |
| Split Array | max element to total | parts needed <= k |
| Aggressive Cows | 1 to max gap | cows placed >= k |

## Common mistakes

- Mixing styles: `lo <= hi` goes with `hi = mid - 1`; `lo < hi` goes with `hi = mid`.
- Overflow in C++: use `lo + (hi - lo) / 2`.
- A lower limit too small in Split Array: it must be at least the largest element.
