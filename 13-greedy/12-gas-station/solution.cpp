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

int gasStation(const vector<int>& gas, const vector<int>& cost) {
    int total = 0, tank = 0, start = 0;
    for (int i = 0; i < (int)gas.size(); i++) {
        total += gas[i] - cost[i];
        tank += gas[i] - cost[i];
        if (tank < 0) tank = 0, start = i + 1;
    }
    return total < 0 ? -1 : start;
}

int main() {
    assert(gasStation({1, 2, 3, 4, 5}, {3, 4, 5, 1, 2}) == 3 && gasStation({2, 3, 4}, {3, 4, 3}) == -1);
    cout << "ok\n";
    return 0;
}
