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
        cur.push_back(a[i]);
        walk(a, i, left - a[i], cur, out);
        cur.pop_back();
    }
}

vector<vector<int>> combinationSum(vector<int> a, int target) {
    sort(a.begin(), a.end());
    vector<vector<int>> out;
    vector<int> cur;
    walk(a, 0, target, cur, out);
    return out;
}

int main() {
    assert((combinationSum({2, 3, 6, 7}, 7) == vector<vector<int>>{{2, 2, 3}, {7}}));
    cout << "ok\n";
    return 0;
}
