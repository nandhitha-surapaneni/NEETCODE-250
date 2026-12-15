class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* curr = node;
        ListNode* next = NULL;

        next = curr -> next;
        curr -> val = next -> val;
        curr -> next = next -> next;
        delete next;
    }
};