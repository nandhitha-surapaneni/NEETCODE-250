#include <numeric>
class Solution {
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {

        ListNode* curr = head; 
        ListNode* next = NULL; 

        if (head == NULL || head -> next == NULL){
            return head; 
        }

        while(curr -> next != NULL){
            int gcd = std::gcd(curr -> val, curr -> next -> val);
            ListNode* gcdNode = new ListNode(gcd); 
            gcdNode -> next = curr -> next; 
            curr -> next = gcdNode; 
            curr = gcdNode -> next; 
        }
        return head; 
    }
};