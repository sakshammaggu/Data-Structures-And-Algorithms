//Function to remove duplicates from sorted linked list.
Node *removeDuplicates(Node *head)
{
    // checking for empty linked list or for only one node
    if ((head==NULL)||(head->next==NULL))
    {
        return head;
    }
    
    Node* curr=head->next;  // taking curr on next of temp
    Node* prev=head;        // taking prev on temp
    
    // lopp till curr reaches NULL
    while (curr!=NULL)
    {
        // if we found duplicate
        if (prev->data==curr->data)
        {
            Node* t=curr;       // taking pointer at curr;
            curr=curr->next;    // updating curr
            prev->next=curr;    // joining prev with curr
            delete t;           // deleting t
        }
        else
        {
            prev=curr;          // updating prev
            curr=curr->next;    // updating curr
        }   
    }
    
    return head;
}
// time complexity: o(n)
// space complexity: o(1)