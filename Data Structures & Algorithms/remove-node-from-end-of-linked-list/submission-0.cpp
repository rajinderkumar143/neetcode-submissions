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
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* slow = dummy;
        ListNode* fast = dummy;
        // Move fast ahead by n + 1 steps so that slow position immediately before del node
        for(int i=0; i<=n; i++){
            fast = fast->next;
        }

        // Move both pointers together until fast becomes null
        while(fast != NULL){
            slow = slow->next;
            fast = fast->next;
        }
        

        // Delete the target node
        ListNode* nodeTodel = slow->next;
        slow->next = slow->next->next; // this will skip the target node
        delete nodeTodel;

        // simplifies deletion of the head , if the target node is head itself
        ListNode* newHead = dummy->next;
        delete dummy;
        return newHead;
        
    }
};
