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

string removeOuter(const string& s) {
    string out;
    int depth = 0;
    for (char c : s) {
        if (c == ')') depth--;
        if (depth > 0) out += c;
        if (c == '(') depth++;
    }
    return out;
}

int main() {
    assert(removeOuter("(()())(())") == "()()()" && removeOuter("()()").empty());
    cout << "ok\n";
    return 0;
}
