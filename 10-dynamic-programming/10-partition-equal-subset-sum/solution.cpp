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

bool canPartition(const vector<int>& a) {
    int total = accumulate(a.begin(), a.end(), 0);
    if (total % 2) return false;
    vector<char> ok(total / 2 + 1);
    ok[0] = 1;
    for (int x : a)
        for (int s = total / 2; s >= x; s--) ok[s] |= ok[s - x];
    return ok.back();
}

int main() {
    assert(canPartition({1, 5, 11, 5}) && !canPartition({1, 2, 5}) && !canPartition({1, 2, 3, 5}));
    cout << "ok\n";
    return 0;
}
