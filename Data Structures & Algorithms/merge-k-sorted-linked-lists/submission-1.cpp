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
        bool operator()(const ListNode* n1, const ListNode* n2) const {
            if (n1 != nullptr && n2 != nullptr)
                return n1->val > n2->val;
            else if (n2 != nullptr)
                return false;
            else
                return true;
        }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue q(lists.begin(), lists.end(), Compare());
        ListNode dummy, *node = &dummy;
        while (!q.empty()) {
            ListNode* top = q.top();
            q.pop();
            if (top == nullptr) continue;
            node->next = top;
            node = node->next;
            if (top->next != nullptr) q.push(top->next);
        }
        return dummy.next;
    }
};
