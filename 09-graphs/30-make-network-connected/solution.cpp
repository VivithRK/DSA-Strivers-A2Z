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

int makeConnected(int n, const vector<pair<int, int>>& cables) {
    if ((int)cables.size() < n - 1) return -1;
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    auto find = [&](int x) {
        while (p[x] != x) x = p[x] = p[p[x]];
        return x;
    };
    int groups = n;
    for (auto [a, b] : cables)
        if (find(a) != find(b)) p[find(a)] = find(b), groups--;
    return groups - 1;
}

int main() {
    assert(makeConnected(4, {{0, 1}, {0, 2}, {1, 2}}) == 1 && makeConnected(4, {{0, 1}}) == -1);
    cout << "ok\n";
    return 0;
}
