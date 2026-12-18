// LeetCode 238. Product of Array Except Self
// https://leetcode.com/problems/product-of-array-except-self/
// Approach: answer[i] = (product of everything left of i) * (product of everything right of i).
// First pass fills left products; second pass multiplies in a running right product.
// No division needed. Time: O(n), Space: O(1) extra (output array not counted)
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
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);
        for (int i = 1; i < n; i++) ans[i] = ans[i - 1] * nums[i - 1];
        int right = 1;
        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= right;
            right *= nums[i];
        }
        return ans;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    vector<int> a = {1, 2, 3, 4};      assert((s.productExceptSelf(a) == vector<int>{24, 12, 8, 6}));
    vector<int> b = {-1, 1, 0, -3, 3}; assert((s.productExceptSelf(b) == vector<int>{0, 0, 9, 0, 0}));
    vector<int> c = {2, 3};            assert((s.productExceptSelf(c) == vector<int>{3, 2}));
    cout << "Product of Array Except Self: all tests passed\n";
}
#endif
