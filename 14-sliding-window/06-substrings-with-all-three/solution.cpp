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

int countAllThree(const string& s) {
    int last[3] = {-1, -1, -1}, total = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        last[s[i] - 'a'] = i;
        total += min({last[0], last[1], last[2]}) + 1;
    }
    return total;
}

int main() {
    assert(countAllThree("abcabc") == 10 && countAllThree("aab") == 0);
    cout << "ok\n";
    return 0;
}
