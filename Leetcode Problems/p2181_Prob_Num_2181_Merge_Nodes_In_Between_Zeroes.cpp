class Solution {
private:
    // function that will find the tail in linked list
    ListNode* getting_tail(ListNode* head)
    {
        ListNode* tail=head;
        while (tail->next!=NULL)
        {
            tail=tail->next;
        }
        return tail;
    }

    // function that will update the linked list
    ListNode* get_new_linked_list(ListNode* head, ListNode* tail)
    {
        ListNode* temp=head->next;  // starting from head->next because head->val is always 0

        long long sum=0;    // declaring sum

        ListNode* newTail=tail; // declaring newTail which will be the tail of the new linked list

        // loop till we reach the the tail->next
        while (temp!=tail->next)
        {
            // if we reached the 0 means there is some value of sum 
            if (temp->val==0)
            {
                ListNode* newNode=new ListNode(sum);    // creating new node
                newTail->next=newNode;  // joining new node at the back of linked list
                newTail=newNode;    // updating newTail
                sum=0;  // updating sum again to 0
            }   
            else    
            {
                sum+=temp->val; // updating sum
            }

            temp=temp->next;    // going to next node
        }

        ListNode* newHead=tail->next;   // getting head of new linked list
        tail->next=NULL;    // deleting original linked list

        return newHead;
    }
public:
    ListNode* mergeNodes(ListNode* head) 
    {
        ListNode*tail=getting_tail(head);

        ListNode* newHead=get_new_linked_list(head, tail);

        return newHead;
    }
};
// time complexity: o(n)
// space complexity: o(1)