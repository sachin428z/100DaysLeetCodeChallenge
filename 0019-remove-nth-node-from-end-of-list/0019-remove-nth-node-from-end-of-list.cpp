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
        ListNode *fast=head,*slow=head;
        for(int i=0;i<n;i++) fast=fast->next; // n tk phle fast ko move kro
         if(fast==nullptr) return head->next;
        while(fast->next!=nullptr) {
            fast=fast->next;
            slow=slow->next;
        }
       
        ListNode* delNode=slow->next;
        slow->next=slow->next->next;
        delete(delNode);
        return head;
    }
};