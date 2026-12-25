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

int rob(const vector<int>& a) {
    int prev2 = 0, prev = 0;
    for (int x : a) {
        int cur = max(prev, prev2 + x);
        prev2 = prev;
        prev = cur;
    }
    return prev;
}

int main() {
    assert(rob({2, 7, 9, 3, 1}) == 12);
    assert(rob({}) == 0);
    cout << "ok\n";
    return 0;
}
