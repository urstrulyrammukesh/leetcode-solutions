// LeetCode 1961. Check If String Is a Prefix of Array
// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
// Approach: concatenate words in order; once the built string reaches s's
// length it must equal s, and if it grows past s it can never match.
// Time: O(n) where n = s.length(), Space: O(n)
#include <iostream>
#include <vector>
#include <string>
#include <cassert>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string cur = "";
        for (const string& w : words) {
            cur += w;
            if (cur.size() == s.size()) return cur == s;
            if (cur.size() > s.size()) return false;
        }
        return false;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution sol;
    vector<string> a = {"i", "love", "leetcode", "apples"};
    assert(sol.isPrefixString("iloveleetcode", a) == true);
    vector<string> b = {"apples", "i", "love", "leetcode"};
    assert(sol.isPrefixString("iloveleetcode", b) == false);
    vector<string> c = {"a", "bc"};
    assert(sol.isPrefixString("ab", c) == false);      // overshoots s
    vector<string> d = {"ab"};
    assert(sol.isPrefixString("abc", d) == false);     // words run out
    vector<string> e = {"cc", "ccc"};
    assert(sol.isPrefixString("ccc", e) == false);
    cout << "Check If String Is a Prefix of Array: all tests passed\n";
}
#endif
