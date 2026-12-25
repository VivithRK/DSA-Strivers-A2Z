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

int longestConsecutive(const vector<int>& a) {
    unordered_set<int> s(a.begin(), a.end());
    int best = 0;
    for (int x : s) {
        if (s.count(x - 1)) continue;
        int end = x;
        while (s.count(end + 1)) end++;
        best = max(best, end - x + 1);
    }
    return best;
}

int main() {
    assert(longestConsecutive({100, 4, 200, 1, 3, 2, 2}) == 4);
    assert(longestConsecutive({}) == 0);
    cout << "ok\n";
    return 0;
}
