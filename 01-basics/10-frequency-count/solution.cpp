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

pair<int, int> extremes(const vector<int>& a) {
    map<int, int> cnt;
    for (int x : a) cnt[x]++;
    int most = cnt.begin()->first, least = most;
    for (auto [x, c] : cnt) {
        if (c > cnt[most]) most = x;
        if (c < cnt[least]) least = x;
    }
    return {most, least};
}

int main() {
    assert((extremes({4, 2, 2, 9, 4, 2, 7}) == pair<int, int>{2, 7}));
    cout << "ok\n";
    return 0;
}
