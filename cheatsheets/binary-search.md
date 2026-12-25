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

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (4)

- [Binary Search](../04-binary-search/01-binary-search/README.md)
- [Search Insert Position](../04-binary-search/06-search-insert-position/README.md)
- [Integer Square Root](../04-binary-search/10-integer-square-root/README.md)
- [Kth Missing Positive Number](../04-binary-search/16-kth-missing-positive/README.md)

### 🟡 Medium (12)

- [First and Last Position](../04-binary-search/02-first-and-last-position/README.md)
- [Search in Rotated Sorted Array](../04-binary-search/03-search-in-rotated-sorted-array/README.md)
- [Koko Eating Bananas](../04-binary-search/04-koko-eating-bananas/README.md)
- [Find Minimum in Rotated Sorted Array](../04-binary-search/07-minimum-in-rotated-array/README.md)
- [Single Element in a Sorted Array](../04-binary-search/08-single-element-sorted/README.md)
- [Find Peak Element](../04-binary-search/09-find-peak-element/README.md)
- [Capacity to Ship Packages](../04-binary-search/11-ship-packages/README.md)
- [Search a 2D Matrix](../04-binary-search/13-search-2d-matrix/README.md)
- [Search a 2D Matrix II](../04-binary-search/14-search-2d-matrix-ii/README.md)
- [Minimum Days to Make M Bouquets](../04-binary-search/17-minimum-days-bouquets/README.md)
- [Smallest Divisor Given a Threshold](../04-binary-search/18-smallest-divisor/README.md)
- [Search in Rotated Sorted Array II](../04-binary-search/19-search-rotated-ii/README.md)

### 🔴 Hard (4)

- [Split Array Largest Sum](../04-binary-search/05-split-array-largest-sum/README.md)
- [Aggressive Cows](../04-binary-search/12-aggressive-cows/README.md)
- [Median of Two Sorted Arrays](../04-binary-search/15-median-of-two-sorted-arrays/README.md)
- [Median in a Row-wise Sorted Matrix](../04-binary-search/20-matrix-median/README.md)
<!-- /progress -->
