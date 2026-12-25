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

bool straights(const vector<int>& hand, int k) {
    map<int, int> cnt;
    for (int x : hand) cnt[x]++;
    for (auto [x, c] : map<int, int>(cnt)) {
        c = cnt[x];
        if (!c) continue;
        for (int y = x; y < x + k; y++)
            if ((cnt[y] -= c) < 0) return false;
    }
    return true;
}

int main() {
    assert(straights({1, 2, 3, 6, 2, 3, 4, 7, 8}, 3) && !straights({1, 2, 3, 4, 5}, 4));
    cout << "ok\n";
    return 0;
}
