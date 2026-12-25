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

int xorTo(int n) {
    const int v[] = {n, 1, n + 1, 0};
    return v[n % 4];
}

int xorRange(int l, int r) {
    return xorTo(r) ^ xorTo(l - 1);
}

int main() {
    assert(xorRange(4, 8) == (4 ^ 5 ^ 6 ^ 7 ^ 8));
    cout << "ok\n";
    return 0;
}
