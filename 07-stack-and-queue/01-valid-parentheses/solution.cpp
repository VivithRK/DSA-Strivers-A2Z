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

bool isValid(const string& s) {
    string st;
    for (char c : s) {
        if (c == '(') st += ')';
        else if (c == '[') st += ']';
        else if (c == '{') st += '}';
        else {
            if (st.empty() || st.back() != c) return false;
            st.pop_back();
        }
    }
    return st.empty();
}

int main() {
    assert(isValid("{[]()}"));
    assert(!isValid("(]") && !isValid("((") && !isValid(")"));
    cout << "ok\n";
    return 0;
}
