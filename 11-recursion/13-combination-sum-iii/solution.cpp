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

void walk(int start, int k, int n, vector<int>& cur, vector<vector<int>>& out) {
    if (k == 0) {
        if (n == 0) out.push_back(cur);
        return;
    }
    for (int d = start; d <= min(9, n); d++) {
        cur.push_back(d);
        walk(d + 1, k - 1, n - d, cur, out);
        cur.pop_back();
    }
}

vector<vector<int>> combinationSum3(int k, int n) {
    vector<vector<int>> out;
    vector<int> cur;
    walk(1, k, n, cur, out);
    return out;
}

int main() {
    assert((combinationSum3(3, 9) == vector<vector<int>>{{1, 2, 6}, {1, 3, 5}, {2, 3, 4}}));
    cout << "ok\n";
    return 0;
}
