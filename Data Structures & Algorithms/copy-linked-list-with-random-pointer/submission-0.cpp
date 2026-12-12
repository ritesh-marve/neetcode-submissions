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
        if(head==nullptr) return nullptr;

        Node* temp=head;
        while(temp!=nullptr)
        {
            Node* nl=new Node(temp->val);
            nl->next=temp->next;
            temp->next=nl;
            temp=nl->next;

        }
        temp=head;
        Node* newhead=head->next;
        while(temp!=nullptr)
        {
            if(temp->random!=nullptr)
            {
                temp->next->random=temp->random->next;
            }
            temp=temp->next->next;
        }
        temp=head;
        while(temp!=nullptr)
        {
            Node* l2=temp->next;
            temp->next=l2->next;
            if(l2->next!=nullptr)
            {
                l2->next=l2->next->next;
            }
            temp=temp->next;
        }

        return newhead;




        return newhead;


    }
};
