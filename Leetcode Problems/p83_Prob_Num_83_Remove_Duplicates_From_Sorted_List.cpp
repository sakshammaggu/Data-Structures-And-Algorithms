/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) 
    {
        if (head==NULL) 
        {
            return NULL;
        }
        ListNode* curr=head;
        while (curr->next!=NULL) 
        {
            if (curr->val==curr->next->val) 
            {
                ListNode* temp=curr->next->next;
                ListNode* node_to_delete=curr->next;
                delete node_to_delete;
                curr->next=temp;
            } 
            else 
            {
                curr = curr->next;
            }
        }
        return head;
    }
};

// -----------------------------------------------------------------------------

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) 
    {
        // checking for empty linked list or for only one node
        if ((head==NULL)||(head->next==NULL))
        {
            return head;
        }
        
        ListNode* curr=head->next;  // taking curr on next of temp
        ListNode* prev=head;        // taking prev on temp
        
        // lopp till curr reaches NULL
        while (curr!=NULL)
        {
            // if we found duplicate
            if (prev->val==curr->val)
            {
                ListNode* t=curr;       // taking pointer at curr;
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
};
// time complexity: o(n)
// space complexity: o(1)