// LeetCode 20. Valid Parentheses
// https://leetcode.com/problems/valid-parentheses/
// Approach: push opening brackets on a stack; on a closing bracket the top must match.
// Time: O(n), Space: O(n)
#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include <unordered_map>
#include <algorithm>
#include <climits>
#include <cassert>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } else {
                if (st.empty()) return false;
                char top = st.top(); st.pop();
                if ((c == ')' && top != '(') || (c == '}' && top != '{') || (c == ']' && top != '['))
                    return false;
            }
        }
        return st.empty();
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    assert(s.isValid("()"));
    assert(s.isValid("()[]{}"));
    assert(!s.isValid("(]"));
    assert(s.isValid("([])"));
    assert(!s.isValid("([)]"));
    assert(!s.isValid("("));
    assert(!s.isValid("]"));
    cout << "Valid Parentheses: all tests passed\n";
}
#endif
