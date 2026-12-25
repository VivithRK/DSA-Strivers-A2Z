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

string removeDigits(const string& num, int k) {
    string st;
    for (char c : num) {
        while (k && !st.empty() && st.back() > c) st.pop_back(), k--;
        st += c;
    }
    st.resize(st.size() - k);
    size_t i = st.find_first_not_of('0');
    return i == string::npos ? "0" : st.substr(i);
}

int main() {
    assert(removeDigits("1432219", 3) == "1219" && removeDigits("10200", 1) == "200");
    assert(removeDigits("10", 2) == "0");
    cout << "ok\n";
    return 0;
}
