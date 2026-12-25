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

int sumAtMost(const vector<int>& a, int goal) {
    if (goal < 0) return 0;
    int l = 0, sum = 0, total = 0;
    for (int r = 0; r < (int)a.size(); r++) {
        sum += a[r];
        while (sum > goal) sum -= a[l++];
        total += r - l + 1;
    }
    return total;
}

int binarySubarrays(const vector<int>& a, int goal) {
    return sumAtMost(a, goal) - sumAtMost(a, goal - 1);
}

int main() {
    assert(binarySubarrays({1, 0, 1, 0, 1}, 2) == 4);
    assert(binarySubarrays({0, 0, 0}, 0) == 6);
    cout << "ok\n";
    return 0;
}
