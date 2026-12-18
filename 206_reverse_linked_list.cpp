// LeetCode 206. Reverse Linked List
// https://leetcode.com/problems/reverse-linked-list/
// Approach: iterate with prev / curr pointers, flipping each node's next pointer.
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

#ifdef LOCAL_TEST
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};
#endif

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr) {
            ListNode* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }
};

#ifdef LOCAL_TEST
ListNode* build(const vector<int>& v) {
    ListNode dummy(0); ListNode* t = &dummy;
    for (int x : v) { t->next = new ListNode(x); t = t->next; }
    return dummy.next;
}
vector<int> toVec(ListNode* h) { vector<int> r; for (; h; h = h->next) r.push_back(h->val); return r; }
int main() {
    Solution s;
    assert((toVec(s.reverseList(build({1, 2, 3, 4, 5}))) == vector<int>{5, 4, 3, 2, 1}));
    assert((toVec(s.reverseList(build({1, 2}))) == vector<int>{2, 1}));
    assert(toVec(s.reverseList(build({}))).empty());
    cout << "Reverse Linked List: all tests passed\n";
}
#endif
