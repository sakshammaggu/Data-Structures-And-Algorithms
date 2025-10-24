class Solution {
private:
    // function that will reverse the linked list
    ListNode* reversing_linked_list(ListNode* head)
    {
        ListNode* prev=NULL;
        ListNode* curr=head;

        while (curr!=NULL)
        {
            ListNode* temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }

        return prev;
    }

    // function that will find out the tail of the reversed linked list
    ListNode* getting_tail(ListNode* head)
    {
        ListNode* temp=head;

        while (temp->next!=NULL)
        {
            temp=temp->next;
        }

        return temp;
    }

    // function that will make linked list of values doubled
    void update_linked_list(ListNode* head, ListNode* tail)
    {
        ListNode* temp=head;    

        int carry=0;    // intitially carry 0

        // loop til temp reached null
        while (temp!=NULL)
        {
            int num=(temp->val*2)+carry;    // finding out the updated node val i.e the double of previous linked list node value plus carry

            temp->val=num%10;   // updating node in linked list

            carry=num/10;   // updating carry
        
            temp=temp->next;
        }   

        // if after done with the last node if we had some carry left then making a node of that carry value and connecting it to tail
        if (carry!=0)
        {
            ListNode* carryNode=new ListNode(carry);
            tail->next=carryNode;
            tail=carryNode;
        }
    }
public:
    ListNode* doubleIt(ListNode* head) 
    {
        ListNode* newHead=reversing_linked_list(head);  // firstly reversing the original linked list

        ListNode* tail=getting_tail(head);  // getting tail of reversed linked list

        update_linked_list(newHead, tail);  // updating the values of linked list as per the ques

        ListNode* head_double=reversing_linked_list(newHead);   // again reversing the linked list

        return head_double;
    }
};
// time complexity: o(n)
// space complexity: o(1)