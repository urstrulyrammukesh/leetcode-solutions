// LeetCode 3. Longest Substring Without Repeating Characters
// https://leetcode.com/problems/longest-substring-without-repeating-characters/
// Approach: sliding window. lastSeen[c] stores the last index of c; when c repeats
// inside the window, move the left edge just past its previous position.
// Time: O(n), Space: O(1) (fixed 256-size table)
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <climits>
#include <cassert>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastSeen(256, -1);
        int best = 0, left = 0;
        for (int right = 0; right < (int)s.size(); right++) {
            unsigned char c = s[right];
            if (lastSeen[c] >= left) left = lastSeen[c] + 1;
            lastSeen[c] = right;
            best = max(best, right - left + 1);
        }
        return best;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    assert(s.lengthOfLongestSubstring("abcabcbb") == 3);
    assert(s.lengthOfLongestSubstring("bbbbb") == 1);
    assert(s.lengthOfLongestSubstring("pwwkew") == 3);
    assert(s.lengthOfLongestSubstring("") == 0);
    assert(s.lengthOfLongestSubstring("abba") == 2);
    assert(s.lengthOfLongestSubstring(" ") == 1);
    cout << "Longest Substring Without Repeating Characters: all tests passed\n";
}
#endif
