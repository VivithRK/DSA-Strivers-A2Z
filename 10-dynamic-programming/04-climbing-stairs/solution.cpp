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

int climb(int n) {
    int a = 1, b = 1;
    while (--n > 0) b = a + b, a = b - a;
    return b;
}

int main() {
    assert(climb(1) == 1 && climb(2) == 2 && climb(5) == 8);
    cout << "ok\n";
    return 0;
}
