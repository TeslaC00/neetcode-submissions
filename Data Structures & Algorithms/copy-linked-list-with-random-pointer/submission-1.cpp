/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
   public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) return nullptr;
        Node* curr = head;
        while (curr != nullptr) {
            Node* copy = new Node(curr->val);
            copy->next = curr->next;
            curr->next = copy;
            copy->random = curr->random;
            curr = copy->next;
        }

        curr = head;
        while (curr != nullptr) {
            Node* copy = curr->next;
            if (curr->random != nullptr) copy->random = copy->random->next;
            curr = copy->next;
        }

        Node* copyHead = head->next;
        curr = head;
        while (curr != nullptr) {
            Node* copy = curr->next;
            curr->next = copy->next;
            if (copy->next != nullptr) copy->next = copy->next->next;
            curr = curr->next;
        }

        return copyHead;
    }
};
