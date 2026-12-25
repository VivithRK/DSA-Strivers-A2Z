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

long long splitArray(const vector<int>& a, int k) {
    long long lo = *max_element(a.begin(), a.end());
    long long hi = accumulate(a.begin(), a.end(), 0LL);
    while (lo < hi) {
        long long limit = lo + (hi - lo) / 2, sum = 0;
        int parts = 1;
        for (int x : a) {
            if (sum + x > limit) parts++, sum = 0;
            sum += x;
        }
        if (parts <= k) hi = limit;
        else lo = limit + 1;
    }
    return lo;
}

int main() {
    assert(splitArray({7, 2, 5, 10, 8}, 2) == 18);
    assert(splitArray({1, 4, 4}, 3) == 4);
    cout << "ok\n";
    return 0;
}
