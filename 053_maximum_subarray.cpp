// LeetCode 53. Maximum Subarray
// https://leetcode.com/problems/maximum-subarray/
// Approach: Kadane's algorithm. cur = best sum of a subarray ending here;
// either extend the previous one or start fresh at this element.
// Time: O(n), Space: O(1)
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
    int maxSubArray(vector<int>& nums) {
        int cur = nums[0], best = nums[0];
        for (int i = 1; i < (int)nums.size(); i++) {
            cur = max(nums[i], cur + nums[i]);
            best = max(best, cur);
        }
        return best;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    vector<int> a = {-2, 1, -3, 4, -1, 2, 1, -5, 4}; assert(s.maxSubArray(a) == 6);
    vector<int> b = {1};                           assert(s.maxSubArray(b) == 1);
    vector<int> c = {5, 4, -1, 7, 8};              assert(s.maxSubArray(c) == 23);
    vector<int> d = {-3, -1, -2};                  assert(s.maxSubArray(d) == -1);
    cout << "Maximum Subarray: all tests passed\n";
}
#endif
