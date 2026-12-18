// LeetCode 704. Binary Search
// https://leetcode.com/problems/binary-search/
// Approach: classic binary search on a sorted array; halve the range each step.
// Time: O(log n), Space: O(1)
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
    int search(vector<int>& nums, int target) {
        int lo = 0, hi = (int)nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;  // avoids overflow
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) lo = mid + 1;
            else hi = mid - 1;
        }
        return -1;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    vector<int> a = {-1, 0, 3, 5, 9, 12};
    assert(s.search(a, 9) == 4);
    assert(s.search(a, 2) == -1);
    assert(s.search(a, -1) == 0);
    assert(s.search(a, 12) == 5);
    vector<int> b = {5}; assert(s.search(b, 5) == 0);
    cout << "Binary Search: all tests passed\n";
}
#endif
