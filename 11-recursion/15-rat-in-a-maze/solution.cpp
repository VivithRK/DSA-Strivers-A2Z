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

void roam(vector<vector<int>>& m, int r, int c, string& path, vector<string>& out) {
    int n = (int)m.size();
    if (r < 0 || c < 0 || r >= n || c >= n || !m[r][c]) return;
    if (r == n - 1 && c == n - 1) return out.push_back(path);
    m[r][c] = 0;
    const int dr[] = {1, 0, 0, -1}, dc[] = {0, -1, 1, 0};
    for (int k = 0; k < 4; k++) {
        path += "DLRU"[k];
        roam(m, r + dr[k], c + dc[k], path, out);
        path.pop_back();
    }
    m[r][c] = 1;
}

int main() {
    vector<vector<int>> m{{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    string path;
    vector<string> out;
    roam(m, 0, 0, path, out);
    assert((out == vector<string>{"DDRDRR", "DRDDRR"}));
    cout << "ok\n";
    return 0;
}
