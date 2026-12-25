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

int minReversals(const string& s) {
    if (s.size() % 2) return -1;
    int open = 0, close = 0;
    for (char c : s) {
        if (c == '{') open++;
        else if (open) open--;
        else close++;
    }
    return (open + 1) / 2 + (close + 1) / 2;
}

int main() {
    assert(minReversals("}{{}}{{{") == 3 && minReversals("{{}") == -1 && minReversals("{}") == 0);
    cout << "ok\n";
    return 0;
}
