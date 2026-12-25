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

int targetSum(const vector<int>& a, int target) {
    int total = accumulate(a.begin(), a.end(), 0);
    if (abs(target) > total || (total + target) % 2) return 0;
    vector<int> ways((total + target) / 2 + 1);
    ways[0] = 1;
    for (int x : a)
        for (int s = (int)ways.size() - 1; s >= x; s--) ways[s] += ways[s - x];
    return ways.back();
}

int main() {
    assert(targetSum({1, 1, 1, 1, 1}, 3) == 5 && targetSum({0, 1}, 1) == 2 && targetSum({1}, 2) == 0);
    cout << "ok\n";
    return 0;
}
