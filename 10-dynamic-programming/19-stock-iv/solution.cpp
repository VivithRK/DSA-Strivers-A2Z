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

int maxProfitK(int k, const vector<int>& prices) {
    vector<int> hold(k + 1, -1000000000), sold(k + 1);
    for (int p : prices)
        for (int t = 1; t <= k; t++) {
            hold[t] = max(hold[t], sold[t - 1] - p);
            sold[t] = max(sold[t], hold[t] + p);
        }
    return sold[k];
}

int main() {
    assert(maxProfitK(2, {3, 2, 6, 5, 0, 3}) == 7 && maxProfitK(1, {3, 2, 6, 5, 0, 3}) == 4);
    cout << "ok\n";
    return 0;
}
