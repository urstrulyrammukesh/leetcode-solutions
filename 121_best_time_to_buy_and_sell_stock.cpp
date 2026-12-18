// LeetCode 121. Best Time to Buy and Sell Stock
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// Approach: track the minimum price so far; best profit = max(price - minPrice).
// Time: O(n), Space: O(1)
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
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX, best = 0;
        for (int p : prices) {
            minPrice = min(minPrice, p);
            best = max(best, p - minPrice);
        }
        return best;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    vector<int> a = {7, 1, 5, 3, 6, 4}; assert(s.maxProfit(a) == 5);
    vector<int> b = {7, 6, 4, 3, 1};    assert(s.maxProfit(b) == 0);
    vector<int> c = {2};                assert(s.maxProfit(c) == 0);
    cout << "Best Time to Buy and Sell Stock: all tests passed\n";
}
#endif
