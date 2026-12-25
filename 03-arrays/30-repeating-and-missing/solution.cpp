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

pair<int, int> repeatMissing(const vector<int>& a) {
    long long diff = 0, squares = 0;
    for (int i = 0; i < (int)a.size(); i++) {
        long long v = a[i], e = i + 1;
        diff += v - e;
        squares += v * v - e * e;
    }
    long long sum = squares / diff;
    return {(int)((sum + diff) / 2), (int)((sum - diff) / 2)};
}

int main() {
    assert((repeatMissing({4, 3, 6, 2, 1, 1}) == pair<int, int>{1, 5}));
    cout << "ok\n";
    return 0;
}
