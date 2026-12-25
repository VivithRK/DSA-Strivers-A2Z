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

pair<int, int> jobSequencing(vector<pair<int, int>> jobs) {  // {profit, deadline}
    sort(jobs.rbegin(), jobs.rend());
    int last = 0, count = 0, total = 0;
    for (auto& j : jobs) last = max(last, j.second);
    vector<int> slot(last + 1);
    iota(slot.begin(), slot.end(), 0);
    for (auto& [profit, deadline] : jobs) {
        int t = deadline;
        while (slot[t] != t) t = slot[t] = slot[slot[t]];
        if (t == 0) continue;
        slot[t] = t - 1;
        count++, total += profit;
    }
    return {count, total};
}

int main() {
    assert((jobSequencing({{20, 4}, {10, 1}, {40, 1}, {30, 1}}) == pair<int, int>{2, 60}));
    cout << "ok\n";
    return 0;
}
