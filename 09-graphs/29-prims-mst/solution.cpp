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

int connectPoints(const vector<pair<int, int>>& p) {
    int n = (int)p.size(), total = 0;
    vector<int> dist(n, INT_MAX);
    vector<char> in(n);
    dist[0] = 0;
    for (int step = 0; step < n; step++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!in[i] && (u < 0 || dist[i] < dist[u])) u = i;
        in[u] = 1;
        total += dist[u];
        for (int i = 0; i < n; i++)
            if (!in[i]) dist[i] = min(dist[i], abs(p[i].first - p[u].first) + abs(p[i].second - p[u].second));
    }
    return total;
}

int main() {
    assert(connectPoints({{0, 0}, {2, 2}, {3, 10}, {5, 2}, {7, 0}}) == 20);
    cout << "ok\n";
    return 0;
}
