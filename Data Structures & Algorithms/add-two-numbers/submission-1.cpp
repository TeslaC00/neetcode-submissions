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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *l1Start = l1, *l2Start = l2, dummy, *curr, *prevl1, *prevl2, *prev;
        int carry = 0;
        while (l1 != nullptr && l2 != nullptr) {
            int sum = (l1->val + l2->val) + carry;
            carry = sum / 10;
            l1->val = sum % 10;
            l2->val = sum % 10;
            prevl1 = l1;
            prevl2 = l2;
            l1 = l1->next;
            l2 = l2->next;
        }
        if (l1 == nullptr && l2 == nullptr) {
            if (carry > 0) prevl1->next = new ListNode(carry);
            return l1Start;
        } else if (l1 != nullptr) {
            dummy.next = l1Start;
            curr = l1;
        } else {
            dummy.next = l2Start;
            curr = l2;
        }
        while (curr != nullptr && carry > 0) {
            int sum = (curr->val + carry);
            carry = sum / 10;
            curr->val = sum % 10;
            prev = curr;
            curr = curr->next;
        }
        if (carry > 0) prev->next = new ListNode(carry);
        return dummy.next;
    }
};
