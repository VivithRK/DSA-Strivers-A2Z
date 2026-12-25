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

bool wordBreak(const string& s, const vector<string>& words) {
    unordered_set<string> dict(words.begin(), words.end());
    vector<char> ok(s.size() + 1);
    ok[0] = 1;
    for (size_t i = 1; i <= s.size(); i++)
        for (size_t j = 0; j < i && !ok[i]; j++) ok[i] = ok[j] && dict.count(s.substr(j, i - j));
    return ok.back();
}

int main() {
    assert(wordBreak("applepenapple", {"apple", "pen"}) && !wordBreak("catsandog", {"cats", "dog", "sand", "and", "cat"}));
    cout << "ok\n";
    return 0;
}
