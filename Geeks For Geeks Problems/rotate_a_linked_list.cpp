class Solution
{
    public:
    //Function to rotate a linked list.
    Node* rotate(Node* head, int k)
    {
        // declaring tail of linked list
        Node* tail=head;
        
        // loop to assign the correct place of tail
        while (tail->next!=NULL)
        {
            tail=tail->next;
        }
        
        // connecting tail with head
        tail->next=head;
        
        // counting till we get the kth node
        int count=0;
        Node *temp=head;
        while (count<k-1)
        {
            temp=temp->next;
            count++;
        }
        
        // updating head
        head=temp->next;
        
        // making kth node tail NULL
        temp->next=NULL;
        
        return head;
    }
};
// time complexity: o(n)
// space complexity: o(1)