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

long long atMost(const vector<int>& a, int k) {
    unordered_map<int, int> cnt;
    long long total = 0;
    int l = 0;
    for (int r = 0; r < (int)a.size(); r++) {
        cnt[a[r]]++;
        while ((int)cnt.size() > k) {
            if (--cnt[a[l]] == 0) cnt.erase(a[l]);
            l++;
        }
        total += r - l + 1;
    }
    return total;
}

long long kDistinct(const vector<int>& a, int k) {
    return atMost(a, k) - atMost(a, k - 1);
}

int main() {
    assert(kDistinct({1, 2, 1, 2, 3}, 2) == 7);
    cout << "ok\n";
    return 0;
}
