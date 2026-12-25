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

void mergeSort(vector<int>& a, int lo, int hi) {  // sorts [lo, hi)
    if (hi - lo < 2) return;
    int mid = lo + (hi - lo) / 2;
    mergeSort(a, lo, mid);
    mergeSort(a, mid, hi);
    vector<int> t;
    int i = lo, j = mid;
    while (i < mid || j < hi)
        t.push_back(j == hi || (i < mid && a[i] <= a[j]) ? a[i++] : a[j++]);
    copy(t.begin(), t.end(), a.begin() + lo);
}

int main() {
    vector<int> a{5, 2, 9, 2, 1};
    mergeSort(a, 0, 5);
    assert((a == vector<int>{1, 2, 2, 5, 9}));
    cout << "ok\n";
    return 0;
}
