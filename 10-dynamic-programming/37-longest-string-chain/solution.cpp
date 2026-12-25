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

int stringChain(vector<string> words) {
    sort(words.begin(), words.end(), [](auto& a, auto& b) { return a.size() < b.size(); });
    unordered_map<string, int> len;
    int best = 0;
    for (auto& w : words) {
        int cur = 1;
        for (size_t i = 0; i < w.size(); i++) {
            auto it = len.find(w.substr(0, i) + w.substr(i + 1));
            if (it != len.end()) cur = max(cur, it->second + 1);
        }
        best = max(best, len[w] = cur);
    }
    return best;
}

int main() {
    assert(stringChain({"a", "b", "ba", "bca", "bda", "bdca"}) == 4);
    cout << "ok\n";
    return 0;
}
