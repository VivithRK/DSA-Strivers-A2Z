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

long long gcdOf(long long a, long long b) {
    while (b) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcmOf(long long a, long long b) {
    return a / gcdOf(a, b) * b;
}

int main() {
    assert(gcdOf(20, 28) == 4 && gcdOf(5, 0) == 5 && lcmOf(4, 6) == 12);
    cout << "ok\n";
    return 0;
}
