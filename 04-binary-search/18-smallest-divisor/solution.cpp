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

int smallestDivisor(const vector<int>& a, int threshold) {
    int lo = 1, hi = *max_element(a.begin(), a.end());
    while (lo < hi) {
        int d = lo + (hi - lo) / 2;
        long long sum = 0;
        for (int x : a) sum += (x - 1) / d + 1;
        if (sum <= threshold) hi = d;
        else lo = d + 1;
    }
    return lo;
}

int main() {
    assert(smallestDivisor({1, 2, 5, 9}, 6) == 5);
    cout << "ok\n";
    return 0;
}
