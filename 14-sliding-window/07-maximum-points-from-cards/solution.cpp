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

int maxScore(const vector<int>& a, int k) {
    int n = (int)a.size(), sum = accumulate(a.begin(), a.begin() + k, 0), best = sum;
    for (int i = 1; i <= k; i++) {
        sum += a[n - i] - a[k - i];
        best = max(best, sum);
    }
    return best;
}

int main() {
    assert(maxScore({1, 2, 3, 4, 5, 6, 1}, 3) == 12);
    assert(maxScore({9, 7, 7}, 3) == 23);
    cout << "ok\n";
    return 0;
}
