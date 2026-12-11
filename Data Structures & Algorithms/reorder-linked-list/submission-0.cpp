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
    ListNode* reverseLL(ListNode* head)
    {
        ListNode* curr=head;
        ListNode* prev=nullptr;
        while(curr!=nullptr)
        {
            ListNode* temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=nullptr and fast->next->next!=nullptr)
        {
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* revLL=reverseLL(slow->next);
        slow->next=nullptr;
        ListNode* first=head;
        while(revLL and first)
        {
            ListNode* temp1=first->next;
            ListNode* temp2=revLL->next;

            first->next=revLL;
            revLL->next=temp1;
            first=temp1;
            revLL=temp2;
            
        }
    }
};
