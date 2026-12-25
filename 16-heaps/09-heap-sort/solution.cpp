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

void siftDown(vector<int>& a, int i, int n) {
    while (true) {
        int m = i;
        for (int c : {2 * i + 1, 2 * i + 2})
            if (c < n && a[c] > a[m]) m = c;
        if (m == i) return;
        swap(a[i], a[m]);
        i = m;
    }
}

void heapSort(vector<int>& a) {
    int n = (int)a.size();
    for (int i = n / 2 - 1; i >= 0; i--) siftDown(a, i, n);
    for (int end = n - 1; end > 0; end--) {
        swap(a[0], a[end]);
        siftDown(a, 0, end);
    }
}

int main() {
    vector<int> a{5, 2, 9, 2, 1, 7};
    heapSort(a);
    assert((a == vector<int>{1, 2, 2, 5, 7, 9}));
    cout << "ok\n";
    return 0;
}
