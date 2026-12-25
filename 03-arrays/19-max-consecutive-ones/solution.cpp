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

int maxOnes(const vector<int>& a) {
    int run = 0, best = 0;
    for (int x : a) best = max(best, run = x ? run + 1 : 0);
    return best;
}

int main() {
    assert(maxOnes({1, 1, 0, 1, 1, 1}) == 3 && maxOnes({0}) == 0);
    cout << "ok\n";
    return 0;
}
