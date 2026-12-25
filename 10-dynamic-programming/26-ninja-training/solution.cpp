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

int training(const vector<array<int, 3>>& days) {
    array<int, 3> b{};
    for (auto& d : days)
        b = {d[0] + max(b[1], b[2]), d[1] + max(b[0], b[2]), d[2] + max(b[0], b[1])};
    return max({b[0], b[1], b[2]});
}

int main() {
    assert(training({{1, 2, 5}, {3, 1, 1}, {3, 3, 3}}) == 11);
    cout << "ok\n";
    return 0;
}
