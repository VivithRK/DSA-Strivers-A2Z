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

vector<vector<string>> mergeAccounts(const vector<vector<string>>& acc) {
    vector<int> p(acc.size());
    iota(p.begin(), p.end(), 0);
    auto find = [&](int x) {
        while (p[x] != x) x = p[x] = p[p[x]];
        return x;
    };
    map<string, int> owner;
    for (int i = 0; i < (int)acc.size(); i++)
        for (size_t j = 1; j < acc[i].size(); j++) {
            auto it = owner.emplace(acc[i][j], i).first;
            p[find(i)] = find(it->second);
        }
    map<int, vector<string>> groups;
    for (auto& [email, i] : owner) groups[find(i)].push_back(email);
    vector<vector<string>> out;
    for (auto& [i, emails] : groups) {
        emails.insert(emails.begin(), acc[i][0]);
        out.push_back(emails);
    }
    return out;
}

int main() {
    auto r = mergeAccounts({{"Ana", "a", "b"}, {"Ana", "c"}, {"Ana", "b", "d"}});
    sort(r.begin(), r.end());
    assert((r == vector<vector<string>>{{"Ana", "a", "b", "d"}, {"Ana", "c"}}));
    cout << "ok\n";
    return 0;
}
