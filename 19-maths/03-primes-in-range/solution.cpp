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

vector<int> primeCounts(int limit) {
    vector<int> cnt(limit + 1, 1);
    for (int i = 0; i < min(2, limit + 1); i++) cnt[i] = 0;
    for (long long p = 2; p * p <= limit; p++)
        if (cnt[p])
            for (long long m = p * p; m <= limit; m += p) cnt[m] = 0;
    partial_sum(cnt.begin(), cnt.end(), cnt.begin());
    return cnt;
}

int main() {
    auto c = primeCounts(50);
    assert(c[20] - c[9] == 4 && c[50] == 15);
    cout << "ok\n";
    return 0;
}
