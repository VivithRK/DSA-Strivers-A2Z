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

long long inversions(vector<int>& a, int lo, int hi) {  // [lo, hi)
    if (hi - lo < 2) return 0;
    int mid = lo + (hi - lo) / 2;
    long long c = inversions(a, lo, mid) + inversions(a, mid, hi);
    vector<int> t;
    int i = lo, j = mid;
    while (i < mid || j < hi) {
        if (j == hi || (i < mid && a[i] <= a[j])) t.push_back(a[i++]);
        else c += mid - i, t.push_back(a[j++]);
    }
    copy(t.begin(), t.end(), a.begin() + lo);
    return c;
}

int main() {
    vector<int> a{2, 4, 1, 3, 5}, b{2, 2};
    assert(inversions(a, 0, 5) == 3 && inversions(b, 0, 2) == 0);
    cout << "ok\n";
    return 0;
}
