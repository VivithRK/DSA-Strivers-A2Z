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

int singleNumber2(const vector<int>& a) {
    int ones = 0, twos = 0;
    for (int v : a) {
        ones = (ones ^ v) & ~twos;
        twos = (twos ^ v) & ~ones;
    }
    return ones;
}

int main() {
    assert(singleNumber2({0, 1, 0, 1, 0, 1, -9}) == -9);
    cout << "ok\n";
    return 0;
}
