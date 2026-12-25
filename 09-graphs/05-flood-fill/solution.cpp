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

void fillFrom(vector<vector<int>>& g, int r, int c, int from, int to) {
    if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || g[r][c] != from) return;
    g[r][c] = to;
    fillFrom(g, r + 1, c, from, to);
    fillFrom(g, r - 1, c, from, to);
    fillFrom(g, r, c + 1, from, to);
    fillFrom(g, r, c - 1, from, to);
}

vector<vector<int>> floodFill(vector<vector<int>> g, int r, int c, int color) {
    if (g[r][c] != color) fillFrom(g, r, c, g[r][c], color);
    return g;
}

int main() {
    assert((floodFill({{1, 1}, {0, 1}}, 0, 0, 2) == vector<vector<int>>{{2, 2}, {0, 2}}));
    assert((floodFill({{1}}, 0, 0, 1) == vector<vector<int>>{{1}}));
    cout << "ok\n";
    return 0;
}
