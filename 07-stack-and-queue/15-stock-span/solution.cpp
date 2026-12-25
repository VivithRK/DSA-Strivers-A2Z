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

class StockSpanner {
    vector<pair<int, int>> st;
public:
    int next(int price) {
        int span = 1;
        while (!st.empty() && st.back().first <= price) span += st.back().second, st.pop_back();
        st.push_back({price, span});
        return span;
    }
};

int main() {
    StockSpanner s;
    vector<int> out;
    for (int p : {100, 80, 60, 70, 60, 75, 85}) out.push_back(s.next(p));
    assert((out == vector<int>{1, 1, 1, 2, 1, 4, 6}));
    cout << "ok\n";
    return 0;
}
