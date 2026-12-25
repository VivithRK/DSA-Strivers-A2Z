#include <algorithm>
#include <cassert>
#include <climits>
#include <cmath>
#include <functional>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

int largest(const vector<int>& a) {
    int best = a[0];
    for (int x : a) best = max(best, x);
    return best;
}

int main() {
    assert(largest({3, 9, 2}) == 9);
    assert(largest({-5, -2, -8}) == -2);
    cout << "ok\n";
    return 0;
}
