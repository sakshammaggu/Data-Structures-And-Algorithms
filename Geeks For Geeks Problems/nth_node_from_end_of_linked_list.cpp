//Function to find the data of nth node from the end of a linked list.
class Solution{
private:
    // function to get total length of linked list
    int get_length(Node* head)
    {
        Node* temp=head;
        int length=1;
        
        while (temp->next!=NULL)
        {
            temp=temp->next;
            length++;
        }
        
        return length;
    }
public:
    int getNthFromLast(Node *head, int n)
    {
        int total_length=get_length(head);  // finding total length of linked list
        
        if (n>total_length)
        {
            return -1;
        }
        
        if (n==total_length)
        {
            Node* temp=head;
            int ans=head->data;
            head=head->next;
            delete temp;
            return ans;
        }
        
        int start_length=total_length-n+1;  // find length from starting of linked list
        
        int count=1;
        Node* curr=head;    // taking one node at head
        Node* prev=NULL;    // taking another node at NULL
        
        // traversing
        while (count<start_length)
        {
            prev=curr;
            curr=curr->next;
            count++;
        }
        
        prev->next=curr->next;  
        
        int ans=curr->data; // storing ans
        delete curr;        // deleting curr node
        
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(1)