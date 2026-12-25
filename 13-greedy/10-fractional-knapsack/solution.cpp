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

double fractional(vector<pair<int, int>> items, int W) {  // {value, weight}
    sort(items.begin(), items.end(), [](auto& a, auto& b) {
        return (long long)a.first * b.second > (long long)b.first * a.second;
    });
    double total = 0;
    for (auto [v, w] : items) {
        int take = min(w, W);
        total += (double)v * take / w;
        W -= take;
    }
    return total;
}

int main() {
    assert(abs(fractional({{60, 10}, {100, 20}, {120, 30}}, 50) - 240) < 1e-9);
    cout << "ok\n";
    return 0;
}
