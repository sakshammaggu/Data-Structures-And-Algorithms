class Solution
{
    public:
    //Function to check if the linked list has a loop.
    bool detectLoop(Node* head)
    {
        if ((head==NULL)||(head->next==NULL))
        {
            return false;
        }
        
        Node* slow=head;
        Node* fast=head;
        
        bool isLoop=false;
        
        while ((fast!=NULL)&&(fast->next!=NULL))
        {
            slow=slow->next;
            fast=fast->next->next;
            
            if (slow==fast)
            {
                isLoop=true;
                break;
            }
        }
        
        return isLoop;
    }
};
// time compelxity: o(n)
// space complexity: o(1)