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

vector<int> prefixFunction(const string& p) {
    vector<int> lps(p.size());
    for (size_t i = 1; i < p.size(); i++) {
        int k = lps[i - 1];
        while (k && p[i] != p[k]) k = lps[k - 1];
        lps[i] = k + (p[i] == p[k]);
    }
    return lps;
}

vector<int> kmp(const string& text, const string& p) {
    vector<int> lps = prefixFunction(p), out;
    int k = 0, m = (int)p.size();
    for (int i = 0; i < (int)text.size(); i++) {
        while (k && (k == m || text[i] != p[k])) k = lps[k - 1];
        if (text[i] == p[k]) k++;
        if (k == m) out.push_back(i - m + 1);
    }
    return out;
}

int main() {
    assert((kmp("aabaacaabaa", "aaba") == vector<int>{0, 6}));
    assert((kmp("aaaa", "aa") == vector<int>{0, 1, 2}) && (kmp("aaa", "a").size() == 3));
    cout << "ok\n";
    return 0;
}
