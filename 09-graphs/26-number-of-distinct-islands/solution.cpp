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

void trace(vector<string>& g, int r, int c, int r0, int c0, vector<pair<int, int>>& shape) {
    if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || g[r][c] != '1') return;
    g[r][c] = '0';
    shape.push_back({r - r0, c - c0});
    trace(g, r + 1, c, r0, c0, shape);
    trace(g, r - 1, c, r0, c0, shape);
    trace(g, r, c + 1, r0, c0, shape);
    trace(g, r, c - 1, r0, c0, shape);
}

int distinctIslands(vector<string> g) {
    set<vector<pair<int, int>>> shapes;
    for (int r = 0; r < (int)g.size(); r++)
        for (int c = 0; c < (int)g[0].size(); c++) {
            vector<pair<int, int>> shape;
            trace(g, r, c, r, c, shape);
            if (!shape.empty()) shapes.insert(shape);
        }
    return (int)shapes.size();
}

int main() {
    assert(distinctIslands({"11000", "10000", "00011", "10010"}) == 2);
    cout << "ok\n";
    return 0;
}
