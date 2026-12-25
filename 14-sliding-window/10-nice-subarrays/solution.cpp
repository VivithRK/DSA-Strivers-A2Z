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

int niceSubarrays(const vector<int>& a, int k) {
    vector<int> freq(a.size() + 1);
    freq[0] = 1;
    int odd = 0, total = 0;
    for (int x : a) {
        odd += x & 1;
        if (odd >= k) total += freq[odd - k];
        freq[odd]++;
    }
    return total;
}

int main() {
    assert(niceSubarrays({1, 1, 2, 1, 1}, 3) == 2 && niceSubarrays({2, 2, 1, 2}, 1) == 6);
    cout << "ok\n";
    return 0;
}
