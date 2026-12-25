#include <algorithm>
#include <array>
#include <cassert>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <deque>
#include <functional>
#include <iostream>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

int reversePairs(vector<int>& a, int lo, int hi) {  // [lo, hi)
    if (hi - lo < 2) return 0;
    int mid = lo + (hi - lo) / 2;
    int c = reversePairs(a, lo, mid) + reversePairs(a, mid, hi);
    for (int i = lo, j = mid; i < mid; i++) {
        while (j < hi && a[i] > 2LL * a[j]) j++;
        c += j - mid;
    }
    inplace_merge(a.begin() + lo, a.begin() + mid, a.begin() + hi);
    return c;
}

int main() {
    vector<int> a{1, 3, 2, 3, 1}, b{2, 4, 3, 5, 1};
    assert(reversePairs(a, 0, 5) == 2 && reversePairs(b, 0, 5) == 3);
    cout << "ok\n";
    return 0;
}
