/*You are required to complete below method*/
Node* deleteNode(Node *head,int x)
{
    if (x==1)
    {
        Node* temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    
    int count=0;
    
    Node* curr=head;
    Node* prev=NULL;
    
    while (count<x-1)
    {
        prev=curr;
        curr=curr->next;
        count++;
    }
    
    prev->next=curr->next;
    delete curr;
    return head;
}
// time complexity: o(n)
// space complexity: o(1)