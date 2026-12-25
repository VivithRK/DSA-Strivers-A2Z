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

int evalPostfix(const vector<string>& tokens) {
    vector<long long> st;
    for (auto& t : tokens) {
        if (t.size() > 1 || isdigit((unsigned char)t[0])) {
            st.push_back(stoi(t));
            continue;
        }
        long long b = st.back();
        st.pop_back();
        long long& a = st.back();
        a = t == "+" ? a + b : t == "-" ? a - b : t == "*" ? a * b : a / b;
    }
    return (int)st[0];
}

int main() {
    assert(evalPostfix({"4", "13", "5", "/", "+"}) == 6 && evalPostfix({"-7", "2", "/"}) == -3);
    cout << "ok\n";
    return 0;
}
