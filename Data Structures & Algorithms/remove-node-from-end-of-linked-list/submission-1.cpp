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
        int N=0;
        ListNode* temp=head;
        while(temp!=nullptr)
        {
            temp=temp->next;
            N++;
        }
        int removenode=N-n;
        if(removenode==0)
        {
            return head->next;
        }
        temp=head;
        for(int i=0;i<removenode-1;i++)
        {
            temp=temp->next;
        }
        temp->next=temp->next->next;
        return  head;
        


    }
};
