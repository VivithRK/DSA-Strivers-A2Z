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

int maxProfitFee(const vector<int>& prices, int fee) {
    int hold = -prices[0], cash = 0;
    for (int p : prices) {
        cash = max(cash, hold + p - fee);
        hold = max(hold, cash - p);
    }
    return cash;
}

int main() {
    assert(maxProfitFee({1, 3, 2, 8, 4, 9}, 2) == 8 && maxProfitFee({5, 1}, 1) == 0);
    cout << "ok\n";
    return 0;
}
