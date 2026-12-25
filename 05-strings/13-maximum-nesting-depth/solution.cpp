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

int maxNesting(const string& s) {
    int depth = 0, best = 0;
    for (char c : s) {
        depth += (c == '(') - (c == ')');
        best = max(best, depth);
    }
    return best;
}

int main() {
    assert(maxNesting("(1+(2*3)+((8)/4))+1") == 3 && maxNesting("1") == 0);
    cout << "ok\n";
    return 0;
}
