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

long long countXor(const vector<int>& a, int k) {
    unordered_map<int, int> freq{{0, 1}};
    long long count = 0;
    int p = 0;
    for (int x : a) {
        p ^= x;
        auto it = freq.find(p ^ k);
        if (it != freq.end()) count += it->second;
        freq[p]++;
    }
    return count;
}

int main() {
    assert(countXor({4, 2, 2, 6, 4}, 6) == 4);
    cout << "ok\n";
    return 0;
}
