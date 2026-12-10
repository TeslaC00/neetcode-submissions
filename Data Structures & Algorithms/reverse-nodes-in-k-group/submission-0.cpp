/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
   public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        vector<ListNode*> tails;
        ListNode* cur = head;
        int i = 0;
        while (cur != nullptr) {
            i++;
            if (i % k == 0) tails.push_back(cur);
            cur = cur->next;
        }
        ListNode *start = head, dummy(0), *prevTail = &dummy;
        for (ListNode* end : tails) {
            ListNode* nextHead = end->next;
            reverse(start, end);
            start->next = nextHead;
            prevTail->next = end;
            prevTail = start;
            start = nextHead;
        }
        return dummy.next;
    }

    void reverse(ListNode* n1, ListNode* n2) {
        ListNode *prev = nullptr, *cur = n1, *next = nullptr;
        while (cur != nullptr && prev != n2) {
            next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
    }
};
