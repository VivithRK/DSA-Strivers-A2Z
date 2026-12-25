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

int minDays(const vector<int>& a, int m, int k) {
    if ((long long)m * k > (long long)a.size()) return -1;
    int lo = 1, hi = *max_element(a.begin(), a.end());
    while (lo < hi) {
        int day = lo + (hi - lo) / 2, made = 0, run = 0;
        for (int x : a) {
            run = x <= day ? run + 1 : 0;
            if (run == k) made++, run = 0;
        }
        if (made >= m) hi = day;
        else lo = day + 1;
    }
    return lo;
}

int main() {
    assert(minDays({1, 10, 3, 10, 2}, 3, 1) == 3 && minDays({1, 10, 3, 10, 2}, 3, 2) == -1);
    cout << "ok\n";
    return 0;
}
