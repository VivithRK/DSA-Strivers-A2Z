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

int maxXor(const vector<int>& a) {
    vector<array<int, 2>> t(1);
    for (int x : a) {
        int n = 0;
        for (int i = 30; i >= 0; i--) {
            int b = x >> i & 1;
            if (!t[n][b]) {
                t[n][b] = (int)t.size();
                t.push_back({});
            }
            n = t[n][b];
        }
    }
    int best = 0;
    for (int x : a) {
        int n = 0, cur = 0;
        for (int i = 30; i >= 0; i--) {
            int want = !(x >> i & 1);
            if (t[n][want]) cur |= 1 << i;
            else want = !want;
            n = t[n][want];
        }
        best = max(best, cur);
    }
    return best;
}

int main() {
    assert(maxXor({3, 10, 5, 25, 2, 8}) == 28 && maxXor({7}) == 0);
    cout << "ok\n";
    return 0;
}
