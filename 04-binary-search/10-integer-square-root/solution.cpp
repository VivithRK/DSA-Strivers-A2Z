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

int isqrt(int x) {
    int lo = 0, hi = x;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2 + (hi - lo) % 2;
        if (mid <= x / mid) lo = mid;
        else hi = mid - 1;
    }
    return lo;
}

int main() {
    assert(isqrt(8) == 2 && isqrt(0) == 0 && isqrt(1) == 1 && isqrt(INT_MAX) == 46340);
    cout << "ok\n";
    return 0;
}
