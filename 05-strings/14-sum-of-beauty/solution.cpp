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

int beautySum(const string& s) {
    int total = 0;
    for (size_t i = 0; i < s.size(); i++) {
        int cnt[26] = {};
        for (size_t j = i; j < s.size(); j++) {
            cnt[s[j] - 'a']++;
            int hi = 0, lo = INT_MAX;
            for (int c : cnt)
                if (c) hi = max(hi, c), lo = min(lo, c);
            total += hi - lo;
        }
    }
    return total;
}

int main() {
    assert(beautySum("aabcb") == 5);
    cout << "ok\n";
    return 0;
}
