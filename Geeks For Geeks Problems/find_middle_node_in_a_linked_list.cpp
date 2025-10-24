class Solution{
    public:
    /* Should return data of middle node. If linked list is empty, then  -1*/
    int get_length(Node* head)
    {
        Node* temp=head;
        
        int count=0;
        
        while (temp!=NULL)
        {
            count++;
            temp=temp->next;
        }
        
        return count;
    }
    int getMiddle(Node *head)
    {
        int length=get_length(head);
        
        int mid=length/2;
        
        int step=0;
        Node* temp=head;
        while (step<mid)
        {
            temp=temp->next;
            step++;
        }
        
        return (temp->data);
    }
};
// time complexity: o(n)
// space complexity: o(1)