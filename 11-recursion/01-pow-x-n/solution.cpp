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

double power(double x, long long n) {
    if (n < 0) return 1 / power(x, -n);
    double r = 1;
    for (; n; n /= 2, x *= x)
        if (n % 2) r *= x;
    return r;
}

int main() {
    assert(power(2, 10) == 1024 && power(2, -2) == 0.25 && power(5, 0) == 1);
    cout << "ok\n";
    return 0;
}
