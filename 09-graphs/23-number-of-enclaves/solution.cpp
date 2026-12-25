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

void sink(vector<vector<int>>& g, int r, int c) {
    if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || !g[r][c]) return;
    g[r][c] = 0;
    sink(g, r + 1, c), sink(g, r - 1, c), sink(g, r, c + 1), sink(g, r, c - 1);
}

int enclaves(vector<vector<int>> g) {
    int R = (int)g.size(), C = (int)g[0].size(), left = 0;
    for (int r = 0; r < R; r++) sink(g, r, 0), sink(g, r, C - 1);
    for (int c = 0; c < C; c++) sink(g, 0, c), sink(g, R - 1, c);
    for (auto& row : g) left += accumulate(row.begin(), row.end(), 0);
    return left;
}

int main() {
    assert(enclaves({{0, 0, 0, 0}, {1, 0, 1, 0}, {0, 1, 1, 0}, {0, 0, 0, 0}}) == 3);
    cout << "ok\n";
    return 0;
}
