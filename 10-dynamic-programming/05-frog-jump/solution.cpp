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

int frogJump(const vector<int>& h) {
    int prev2 = 0, prev = 0;
    for (int i = 1; i < (int)h.size(); i++) {
        int cur = prev + abs(h[i] - h[i - 1]);
        if (i > 1) cur = min(cur, prev2 + abs(h[i] - h[i - 2]));
        prev2 = prev;
        prev = cur;
    }
    return prev;
}

int main() {
    assert(frogJump({20, 30, 40, 20}) == 20 && frogJump({7}) == 0);
    cout << "ok\n";
    return 0;
}
