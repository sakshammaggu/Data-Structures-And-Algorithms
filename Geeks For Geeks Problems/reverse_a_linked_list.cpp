class Solution
{
    public:
    //Function to reverse a linked list.
    
    struct Node* reverseList(struct Node* head)
    {
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;
    
        while (curr != NULL)
        {
            next = curr->next; // Store the next node
    
            curr->next = prev; // Reverse the link
    
            prev = curr; // Move prev and curr one step forward
            curr = next;
        }
    
        head = prev; // Update the head of the reversed list
    
        return head;
    }
};
// time complexity: o(n)
// space complexity: o(1)