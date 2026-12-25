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

string toPostfix(const string& s) {
    auto prec = [](char c) { return c == '^' ? 3 : c == '*' || c == '/' ? 2 : c == '(' ? 0 : 1; };
    string out, st;
    for (char c : s) {
        if (isalnum((unsigned char)c)) out += c;
        else if (c == '(') st += c;
        else if (c == ')') {
            while (st.back() != '(') out += st.back(), st.pop_back();
            st.pop_back();
        } else {
            while (!st.empty() && (prec(st.back()) > prec(c) || (prec(st.back()) == prec(c) && c != '^')))
                out += st.back(), st.pop_back();
            st += c;
        }
    }
    return out + string(st.rbegin(), st.rend());
}

int main() {
    assert(toPostfix("a+b*(c-d)") == "abcd-*+");
    assert(toPostfix("a^b^c-d") == "abc^^d-");
    cout << "ok\n";
    return 0;
}
