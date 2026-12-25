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

long long fib(int n) {
    long long a = 0, b = 1;
    while (n--) {
        long long c = a + b;
        a = b;
        b = c;
    }
    return a;
}

int main() {
    assert(fib(0) == 0 && fib(1) == 1 && fib(10) == 55);
    cout << "ok\n";
    return 0;
}
