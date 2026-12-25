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

void walk(const vector<int>& a, int start, vector<int>& cur, vector<vector<int>>& out) {
    out.push_back(cur);
    for (int i = start; i < (int)a.size(); i++) {
        if (i > start && a[i] == a[i - 1]) continue;
        cur.push_back(a[i]);
        walk(a, i + 1, cur, out);
        cur.pop_back();
    }
}

vector<vector<int>> subsetsWithDup(vector<int> a) {
    sort(a.begin(), a.end());
    vector<vector<int>> out;
    vector<int> cur;
    walk(a, 0, cur, out);
    return out;
}

int main() {
    assert((subsetsWithDup({2, 1, 2}) == vector<vector<int>>{{}, {1}, {1, 2}, {1, 2, 2}, {2}, {2, 2}}));
    cout << "ok\n";
    return 0;
}
