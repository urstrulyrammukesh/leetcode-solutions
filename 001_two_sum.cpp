// LeetCode 1. Two Sum
// https://leetcode.com/problems/two-sum/
// Approach: hash map of value -> index. For each num, check if (target - num) was seen.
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
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < (int)nums.size(); i++) {
            auto it = seen.find(target - nums[i]);
            if (it != seen.end()) return {it->second, i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    vector<int> a = {2, 7, 11, 15}; assert((s.twoSum(a, 9) == vector<int>{0, 1}));
    vector<int> b = {3, 2, 4};      assert((s.twoSum(b, 6) == vector<int>{1, 2}));
    vector<int> c = {3, 3};         assert((s.twoSum(c, 6) == vector<int>{0, 1}));
    cout << "Two Sum: all tests passed\n";
}
#endif
