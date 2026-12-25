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

int longestSumK(const vector<int>& a, long long k) {
    unordered_map<long long, int> first{{0, -1}};
    long long prefix = 0;
    int best = 0;
    for (int i = 0; i < (int)a.size(); i++) {
        prefix += a[i];
        auto it = first.find(prefix - k);
        if (it != first.end()) best = max(best, i - it->second);
        first.emplace(prefix, i);
    }
    return best;
}

int main() {
    assert(longestSumK({10, 5, 2, 7, 1, -10}, 15) == 6 && longestSumK({1}, 5) == 0);
    cout << "ok\n";
    return 0;
}
