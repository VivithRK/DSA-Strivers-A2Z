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

void quickSort(vector<int>& a, int lo, int hi) {  // sorts [lo, hi]
    if (lo >= hi) return;
    int pivot = a[lo + rand() % (hi - lo + 1)];
    int l = lo, i = lo, r = hi;
    while (i <= r) {
        if (a[i] < pivot) swap(a[l++], a[i++]);
        else if (a[i] > pivot) swap(a[i], a[r--]);
        else i++;
    }
    quickSort(a, lo, l - 1);
    quickSort(a, r + 1, hi);
}

int main() {
    vector<int> a{5, 2, 9, 2, 1};
    quickSort(a, 0, 4);
    assert((a == vector<int>{1, 2, 2, 5, 9}));
    cout << "ok\n";
    return 0;
}
