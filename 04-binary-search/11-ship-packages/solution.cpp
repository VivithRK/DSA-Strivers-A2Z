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

int shipCapacity(const vector<int>& w, int days) {
    int lo = *max_element(w.begin(), w.end()), hi = accumulate(w.begin(), w.end(), 0);
    while (lo < hi) {
        int cap = lo + (hi - lo) / 2, used = 1, load = 0;
        for (int x : w) {
            if (load + x > cap) used++, load = 0;
            load += x;
        }
        if (used <= days) hi = cap;
        else lo = cap + 1;
    }
    return lo;
}

int main() {
    assert(shipCapacity({1, 2, 3, 4, 5, 6, 7, 8, 9, 10}, 5) == 15);
    cout << "ok\n";
    return 0;
}
