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

int kthMissing(const vector<int>& a, int k) {
    int lo = 0, hi = (int)a.size();
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] - mid - 1 >= k) hi = mid;
        else lo = mid + 1;
    }
    return lo + k;
}

int main() {
    assert(kthMissing({2, 3, 4, 7, 11}, 5) == 9 && kthMissing({1, 2}, 2) == 4);
    cout << "ok\n";
    return 0;
}
