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

int divide(int a, int b) {
    long long x = llabs((long long)a), y = llabs((long long)b), q = 0;
    for (int i = 31; i >= 0; i--)
        if ((y << i) <= x) x -= y << i, q += 1LL << i;
    if ((a < 0) != (b < 0)) q = -q;
    return (int)min<long long>(q, INT_MAX);
}

int main() {
    assert(divide(10, 3) == 3 && divide(7, -3) == -2);
    assert(divide(INT_MIN, -1) == INT_MAX);
    cout << "ok\n";
    return 0;
}
