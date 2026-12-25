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

vector<int> rabinKarp(const string& text, const string& p) {
    const long long B = 257, M = 1000000007;
    int n = (int)text.size(), m = (int)p.size();
    vector<int> out;
    if (m > n) return out;
    long long want = 0, cur = 0, top = 1;
    for (int i = 0; i < m; i++) {
        want = (want * B + (unsigned char)p[i]) % M;
        cur = (cur * B + (unsigned char)text[i]) % M;
        if (i) top = top * B % M;
    }
    for (int i = 0;; i++) {
        if (cur == want && text.compare(i, m, p) == 0) out.push_back(i);
        if (i + m == n) return out;
        cur = ((cur - (unsigned char)text[i] * top % M + M) * B + (unsigned char)text[i + m]) % M;
    }
}

int main() {
    assert((rabinKarp("aabaacaabaa", "aaba") == vector<int>{0, 6}) && rabinKarp("a", "ab").empty());
    cout << "ok\n";
    return 0;
}
