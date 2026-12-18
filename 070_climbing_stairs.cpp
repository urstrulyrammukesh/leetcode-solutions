// LeetCode 70. Climbing Stairs
// https://leetcode.com/problems/climbing-stairs/
// Approach: DP. ways(n) = ways(n-1) + ways(n-2) (last step was 1 or 2) - Fibonacci.
// Keep only the last two values.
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
    int climbStairs(int n) {
        int a = 1, b = 1;  // ways(0), ways(1)
        for (int i = 2; i <= n; i++) {
            int c = a + b;
            a = b;
            b = c;
        }
        return b;
    }
};

#ifdef LOCAL_TEST
int main() {
    Solution s;
    assert(s.climbStairs(1) == 1);
    assert(s.climbStairs(2) == 2);
    assert(s.climbStairs(3) == 3);
    assert(s.climbStairs(5) == 8);
    assert(s.climbStairs(45) == 1836311903);
    cout << "Climbing Stairs: all tests passed\n";
}
#endif
