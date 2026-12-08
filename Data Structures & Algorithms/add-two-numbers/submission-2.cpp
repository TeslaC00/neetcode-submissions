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
        ListNode *head = l1, *tail = nullptr;
        int carry = 0;
        while (l1 != nullptr && l2 != nullptr) {
            int sum = (l1->val + l2->val) + carry;
            carry = sum / 10;
            l1->val = sum % 10;
            tail = l1;
            l1 = l1->next;
            l2 = l2->next;
        }
        if (l1 == nullptr && l2 != nullptr) {
            tail->next = l2;
        }
        ListNode* curr = (l1 != nullptr) ? l1 : l2;
        while (curr != nullptr && carry > 0) {
            int sum = (curr->val + carry);
            carry = sum / 10;
            curr->val = sum % 10;
            tail = curr;
            curr = curr->next;
        }
        if (carry > 0) tail->next = new ListNode(carry);
        return head;
    }
};
