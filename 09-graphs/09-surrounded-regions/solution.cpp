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

void keep(vector<string>& g, int r, int c) {
    if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || g[r][c] != 'O') return;
    g[r][c] = 'S';
    keep(g, r + 1, c), keep(g, r - 1, c), keep(g, r, c + 1), keep(g, r, c - 1);
}

vector<string> capture(vector<string> g) {
    int R = (int)g.size(), C = (int)g[0].size();
    for (int r = 0; r < R; r++) keep(g, r, 0), keep(g, r, C - 1);
    for (int c = 0; c < C; c++) keep(g, 0, c), keep(g, R - 1, c);
    for (auto& row : g)
        for (char& v : row) v = v == 'S' ? 'O' : 'X';
    return g;
}

int main() {
    assert((capture({"XXXX", "XOOX", "XXOX", "XOXX"}) == vector<string>{"XXXX", "XXXX", "XXXX", "XOXX"}));
    cout << "ok\n";
    return 0;
}
