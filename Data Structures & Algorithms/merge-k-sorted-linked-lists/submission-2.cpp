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
    struct Compare {
        bool operator()(const ListNode* n1, const ListNode* n2) const { return n1->val > n2->val; }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> q;
        ListNode dummy, *node = &dummy;

        for (ListNode* n : lists)
            if (n != nullptr) q.push(n);

        while (!q.empty()) {
            ListNode* top = q.top();
            q.pop();
            node->next = top;
            node = node->next;
            if (top->next != nullptr) q.push(top->next);
        }
        return dummy.next;
    }
};
