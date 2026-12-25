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

int subarraySum(const vector<int>& a, int k) {
    unordered_map<long long, int> freq{{0, 1}};
    long long prefix = 0;
    int count = 0;
    for (int x : a) {
        prefix += x;
        auto it = freq.find(prefix - k);
        if (it != freq.end()) count += it->second;
        freq[prefix]++;
    }
    return count;
}

int main() {
    assert(subarraySum({1, 1, 1}, 2) == 2);
    assert(subarraySum({1, -1, 0}, 0) == 3);
    cout << "ok\n";
    return 0;
}
