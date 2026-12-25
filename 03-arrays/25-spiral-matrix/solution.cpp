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

vector<int> spiral(const vector<vector<int>>& m) {
    int t = 0, b = (int)m.size() - 1, l = 0, r = (int)m[0].size() - 1;
    vector<int> out;
    while (t <= b && l <= r) {
        for (int c = l; c <= r; c++) out.push_back(m[t][c]);
        t++;
        for (int i = t; i <= b; i++) out.push_back(m[i][r]);
        r--;
        if (t <= b)
            for (int c = r; c >= l; c--) out.push_back(m[b][c]);
        b--;
        if (l <= r)
            for (int i = b; i >= t; i--) out.push_back(m[i][l]);
        l++;
    }
    return out;
}

int main() {
    assert((spiral({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}) == vector<int>{1, 2, 3, 6, 9, 8, 7, 4, 5}));
    assert((spiral({{1, 2, 3}}) == vector<int>{1, 2, 3}) && (spiral({{1}, {2}}) == vector<int>{1, 2}));
    cout << "ok\n";
    return 0;
}
