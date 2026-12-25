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

vector<string> letterCombinations(const string& digits) {
    static const string keys[] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    if (digits.empty()) return {};
    vector<string> out{""};
    for (char d : digits) {
        vector<string> next;
        for (auto& w : out)
            for (char c : keys[d - '0']) next.push_back(w + c);
        out = next;
    }
    return out;
}

int main() {
    assert(letterCombinations("23").size() == 9 && letterCombinations("23")[1] == "ae");
    assert(letterCombinations("").empty());
    cout << "ok\n";
    return 0;
}
