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

int provinces(const vector<vector<int>>& m) {
    int n = (int)m.size(), groups = n;
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    auto find = [&](int x) {
        while (p[x] != x) x = p[x] = p[p[x]];
        return x;
    };
    for (int i = 0; i < n; i++)
        for (int j = 0; j < i; j++)
            if (m[i][j] && find(i) != find(j)) p[find(i)] = find(j), groups--;
    return groups;
}

int main() {
    assert(provinces({{1, 1, 0}, {1, 1, 0}, {0, 0, 1}}) == 2);
    cout << "ok\n";
    return 0;
}
