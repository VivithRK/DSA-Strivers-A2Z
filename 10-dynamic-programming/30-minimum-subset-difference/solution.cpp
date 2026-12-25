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

int minDifference(const vector<int>& a) {
    int total = accumulate(a.begin(), a.end(), 0), half = total / 2;
    vector<char> ok(half + 1);
    ok[0] = 1;
    for (int x : a)
        for (int s = half; s >= x; s--) ok[s] |= ok[s - x];
    while (!ok[half]) half--;
    return total - 2 * half;
}

int main() {
    assert(minDifference({1, 6, 11, 5}) == 1 && minDifference({1, 4}) == 3);
    cout << "ok\n";
    return 0;
}
