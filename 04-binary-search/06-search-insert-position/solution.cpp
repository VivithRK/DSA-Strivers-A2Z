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

int searchInsert(const vector<int>& a, int t) {
    int lo = 0, hi = (int)a.size();
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] >= t) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

int main() {
    assert(searchInsert({1, 3, 5}, 3) == 1 && searchInsert({1, 3, 5}, 4) == 2 && searchInsert({1}, 9) == 1);
    cout << "ok\n";
    return 0;
}
