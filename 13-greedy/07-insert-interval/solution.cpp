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

vector<vector<int>> insertInterval(const vector<vector<int>>& v, vector<int> x) {
    vector<vector<int>> out;
    size_t i = 0;
    while (i < v.size() && v[i][1] < x[0]) out.push_back(v[i++]);
    for (; i < v.size() && v[i][0] <= x[1]; i++)
        x = {min(x[0], v[i][0]), max(x[1], v[i][1])};
    out.push_back(x);
    out.insert(out.end(), v.begin() + i, v.end());
    return out;
}

int main() {
    assert((insertInterval({{1, 2}, {3, 5}, {8, 10}}, {4, 8}) == vector<vector<int>>{{1, 2}, {3, 10}}));
    cout << "ok\n";
    return 0;
}
