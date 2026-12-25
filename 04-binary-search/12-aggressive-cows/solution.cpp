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

int aggressiveCows(vector<int> s, int k) {
    sort(s.begin(), s.end());
    int lo = 0, hi = s.back() - s[0];
    while (lo < hi) {
        int d = lo + (hi - lo + 1) / 2, placed = 1, last = s[0];
        for (int x : s)
            if (x - last >= d) placed++, last = x;
        if (placed >= k) lo = d;
        else hi = d - 1;
    }
    return lo;
}

int main() {
    assert(aggressiveCows({1, 2, 8, 4, 9}, 3) == 3);
    cout << "ok\n";
    return 0;
}
