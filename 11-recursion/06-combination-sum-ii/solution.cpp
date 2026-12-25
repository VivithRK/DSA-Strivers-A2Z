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

void walk(const vector<int>& a, int start, int left, vector<int>& cur, vector<vector<int>>& out) {
    if (left == 0) return out.push_back(cur);
    for (int i = start; i < (int)a.size() && a[i] <= left; i++) {
        if (i > start && a[i] == a[i - 1]) continue;
        cur.push_back(a[i]);
        walk(a, i + 1, left - a[i], cur, out);
        cur.pop_back();
    }
}

vector<vector<int>> combinationSum2(vector<int> a, int target) {
    sort(a.begin(), a.end());
    vector<vector<int>> out;
    vector<int> cur;
    walk(a, 0, target, cur, out);
    return out;
}

int main() {
    assert((combinationSum2({2, 5, 2, 1, 2}, 5) == vector<vector<int>>{{1, 2, 2}, {5}}));
    cout << "ok\n";
    return 0;
}
