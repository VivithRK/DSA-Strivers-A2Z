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

vector<int> lisEnding(const vector<int>& a) {
    vector<int> len(a.size(), 1);
    for (size_t i = 0; i < a.size(); i++)
        for (size_t j = 0; j < i; j++)
            if (a[j] < a[i]) len[i] = max(len[i], len[j] + 1);
    return len;
}

int longestBitonic(const vector<int>& a) {
    vector<int> up = lisEnding(a), down = lisEnding(vector<int>(a.rbegin(), a.rend()));
    int best = 0, n = (int)a.size();
    for (int i = 0; i < n; i++) best = max(best, up[i] + down[n - 1 - i] - 1);
    return best;
}

int main() {
    assert(longestBitonic({1, 11, 2, 10, 4, 5, 2, 1}) == 6);
    cout << "ok\n";
    return 0;
}
