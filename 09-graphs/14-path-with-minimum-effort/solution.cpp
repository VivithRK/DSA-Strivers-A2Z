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

int minEffort(const vector<vector<int>>& h) {
    int R = (int)h.size(), C = (int)h[0].size();
    vector<vector<int>> best(R, vector<int>(C, INT_MAX));
    using Item = array<int, 3>;
    priority_queue<Item, vector<Item>, greater<Item>> pq;
    pq.push({best[0][0] = 0, 0, 0});
    const int d[] = {0, 1, 0, -1, 0};
    while (!pq.empty()) {
        auto [e, r, c] = pq.top();
        pq.pop();
        if (r == R - 1 && c == C - 1) return e;
        for (int k = 0; k < 4; k++) {
            int x = r + d[k], y = c + d[k + 1];
            if (x < 0 || y < 0 || x >= R || y >= C) continue;
            int ne = max(e, abs(h[x][y] - h[r][c]));
            if (ne < best[x][y]) pq.push({best[x][y] = ne, x, y});
        }
    }
    return -1;
}

int main() {
    assert(minEffort({{1, 2, 2}, {3, 8, 2}, {5, 3, 5}}) == 2);
    cout << "ok\n";
    return 0;
}
