// LeetCode 3500. Minimum Cost to Divide Array Into Subarrays (Hard) - Daily Challenge, 18 Dec 2026
// https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
//
// Let N[i] = nums[0..i-1] prefix sum, C[i] = cost[0..i-1] prefix sum.
// Cost of the i-th subarray [l..r] = (N[r+1] + k*i) * (C[r+1] - C[l]).
//
// Key trick: the "k * i" part depends on how many subarrays came before, which is
// awkward for DP. But summed over all subarrays,
//     sum_i  i * cost(subarray_i)  =  sum_i  (cost of everything from subarray_i's start to the end)
// because every element's cost is counted once for each subarray that starts at or before it.
// So when a subarray starts at index j, charge k * (C[n] - C[j]) right away - no need to know i.
//
// dp[i] = min cost to divide the first i elements
// dp[i] = min over j < i of  dp[j] + N[i] * (C[i] - C[j]) + k * (C[n] - C[j])
// Answer: dp[n].   Time: O(n^2) (n <= 1000), Space: O(n)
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
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> N(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            N[i + 1] = N[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                long long val = dp[j] + N[i] * (C[i] - C[j]) + (long long)k * (C[n] - C[j]);
                dp[i] = min(dp[i], val);
            }
        }
        return dp[n];
    }
};

#ifdef LOCAL_TEST
// Brute force over every way to split, used to cross-check the DP on small random inputs.
long long brute(const vector<int>& nums, const vector<int>& cost, int k) {
    int n = nums.size();
    long long best = LLONG_MAX;
    for (int mask = 0; mask < (1 << (n - 1)); mask++) {  // bit b set = cut after index b
        long long total = 0, pn = 0, pc = 0;
        int idx = 1;
        for (int r = 0; r < n; r++) {
            pn += nums[r]; pc += cost[r];
            if (r == n - 1 || (mask >> r & 1)) {
                total += (pn + (long long)k * idx) * pc;
                pc = 0; idx++;
            }
        }
        best = min(best, total);
    }
    return best;
}
int main() {
    Solution s;
    vector<int> a = {3, 1, 4}, ac = {4, 6, 6};
    assert(s.minimumCost(a, ac, 1) == 110);
    vector<int> b = {4, 8, 5, 1, 14, 2, 2, 12, 1}, bc = {7, 2, 8, 4, 2, 2, 1, 1, 2};
    assert(s.minimumCost(b, bc, 7) == 985);
    srand(12345);
    for (int t = 0; t < 500; t++) {
        int n = 1 + rand() % 10, k = 1 + rand() % 20;
        vector<int> x(n), y(n);
        for (int i = 0; i < n; i++) { x[i] = 1 + rand() % 50; y[i] = 1 + rand() % 50; }
        assert(s.minimumCost(x, y, k) == brute(x, y, k));
    }
    cout << "Minimum Cost to Divide Array Into Subarrays: all tests passed (incl. 500 random vs brute force)\n";
}
#endif
