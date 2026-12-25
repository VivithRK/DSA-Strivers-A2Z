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

long long maxProduct(const vector<int>& a) {
    long long hi = 1, lo = 1, best = LLONG_MIN;
    for (long long x : a) {
        long long p = hi * x, q = lo * x;
        hi = max({x, p, q});
        lo = min({x, p, q});
        best = max(best, hi);
    }
    return best;
}

int main() {
    assert(maxProduct({2, 3, -2, 4}) == 6 && maxProduct({-2, 3, -4}) == 24 && maxProduct({-2, 0, -1}) == 0);
    cout << "ok\n";
    return 0;
}
