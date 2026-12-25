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

bool validPalindrome(const string& s) {
    int l = 0, r = (int)s.size() - 1;
    while (l < r) {
        if (!isalnum((unsigned char)s[l])) l++;
        else if (!isalnum((unsigned char)s[r])) r--;
        else if (tolower((unsigned char)s[l++]) != tolower((unsigned char)s[r--])) return false;
    }
    return true;
}

int main() {
    assert(validPalindrome("No lemon, no melon!") && !validPalindrome("ab") && validPalindrome(" "));
    cout << "ok\n";
    return 0;
}
