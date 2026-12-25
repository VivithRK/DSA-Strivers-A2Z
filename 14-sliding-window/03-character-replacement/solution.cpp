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

int characterReplacement(const string& s, int k) {
    int cnt[26] = {}, l = 0, top = 0, best = 0;
    for (int r = 0; r < (int)s.size(); r++) {
        top = max(top, ++cnt[s[r] - 'A']);
        if (r - l + 1 - top > k) cnt[s[l++] - 'A']--;
        best = max(best, r - l + 1);
    }
    return best;
}

int main() {
    assert(characterReplacement("AABABBA", 1) == 4);
    cout << "ok\n";
    return 0;
}
