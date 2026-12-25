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

int maxProfit2(const vector<int>& p) {
    int total = 0;
    for (size_t i = 1; i < p.size(); i++) total += max(0, p[i] - p[i - 1]);
    return total;
}

int main() {
    assert(maxProfit2({7, 1, 5, 3, 6, 4}) == 7 && maxProfit2({3, 2}) == 0);
    cout << "ok\n";
    return 0;
}
