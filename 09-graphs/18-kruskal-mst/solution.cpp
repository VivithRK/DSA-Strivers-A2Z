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

long long kruskal(int n, vector<array<int, 3>> edges) {  // {weight, u, v}
    sort(edges.begin(), edges.end());
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    auto find = [&](int x) {
        while (p[x] != x) x = p[x] = p[p[x]];
        return x;
    };
    long long total = 0;
    for (auto& [w, u, v] : edges) {
        int a = find(u), b = find(v);
        if (a != b) p[a] = b, total += w;
    }
    return total;
}

int main() {
    assert(kruskal(3, {{5, 0, 1}, {3, 1, 2}, {1, 0, 2}}) == 4);
    cout << "ok\n";
    return 0;
}
