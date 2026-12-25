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

int reverseInt(int x) {
    long long r = 0;
    for (; x; x /= 10) r = r * 10 + x % 10;
    return r < INT_MIN || r > INT_MAX ? 0 : (int)r;
}

int main() {
    assert(reverseInt(-120) == -21 && reverseInt(1534236469) == 0);
    cout << "ok\n";
    return 0;
}
