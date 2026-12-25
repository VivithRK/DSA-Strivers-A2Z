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

string reverseWords(const string& s) {
    string out;
    int i = (int)s.size() - 1;
    while (i >= 0) {
        while (i >= 0 && s[i] == ' ') i--;
        if (i < 0) break;
        int end = i;
        while (i >= 0 && s[i] != ' ') i--;
        if (!out.empty()) out += ' ';
        out += s.substr(i + 1, end - i);
    }
    return out;
}

int main() {
    assert(reverseWords("  the sky  is blue ") == "blue is sky the");
    assert(reverseWords("   ").empty());
    cout << "ok\n";
    return 0;
}
