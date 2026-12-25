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

string longestBuildable(vector<string> words) {
    sort(words.begin(), words.end());
    unordered_set<string> good{""};
    string best;
    for (auto& w : words) {
        if (!good.count(w.substr(0, w.size() - 1))) continue;
        good.insert(w);
        if (w.size() > best.size()) best = w;
    }
    return best;
}

int main() {
    assert(longestBuildable({"a", "banana", "app", "appl", "ap", "apply", "apple"}) == "apple");
    cout << "ok\n";
    return 0;
}
