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

void walk(const vector<int>& a, size_t i, vector<int>& cur, vector<vector<int>>& out) {
    if (i == a.size()) return out.push_back(cur);
    walk(a, i + 1, cur, out);
    cur.push_back(a[i]);
    walk(a, i + 1, cur, out);
    cur.pop_back();
}

vector<vector<int>> subsets(const vector<int>& a) {
    vector<vector<int>> out;
    vector<int> cur;
    walk(a, 0, cur, out);
    return out;
}

int main() {
    assert((subsets({1, 2}) == vector<vector<int>>{{}, {2}, {1}, {1, 2}}));
    cout << "ok\n";
    return 0;
}
