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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = listSize(head);
        ListNode dummy(0, head), *curr = &dummy;
        for (int i = 0; i < size - n; i++) {
            curr = curr->next;
        }
        curr->next = curr->next->next;
        return dummy.next;
    }

    int listSize(ListNode* head) {
        int i = 0;
        while (head != nullptr) {
            i++;
            head = head->next;
        }
        return i;
    }
};
