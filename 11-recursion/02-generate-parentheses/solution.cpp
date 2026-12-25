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

void build(string& s, int open, int close, vector<string>& out) {
    if (!open && !close) out.push_back(s);
    if (open) s += '(', build(s, open - 1, close, out), s.pop_back();
    if (close > open) s += ')', build(s, open, close - 1, out), s.pop_back();
}

vector<string> generateParentheses(int n) {
    vector<string> out;
    string s;
    build(s, n, n, out);
    return out;
}

int main() {
    assert((generateParentheses(2) == vector<string>{"(())", "()()"}));
    assert(generateParentheses(4).size() == 14);
    cout << "ok\n";
    return 0;
}
