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
private:
    ListNode* get_middle(ListNode* &head)
    {
        ListNode* slow=head;
        ListNode* fast=head;
        while ((fast!=NULL)&&(fast->next!=NULL))
        {
            fast=fast->next->next;
            slow=slow->next;
        }
        return slow;
    }
public:
    ListNode* deleteMiddle(ListNode* head) 
    {
        if ((head==NULL)||(head->next==NULL))
        {
            return NULL;
        }
        ListNode* middle_node=get_middle(head);
        ListNode* prev=NULL;
        ListNode* temp=head;
        while (temp!=middle_node)
        {
            prev=temp;
            temp=temp->next;
        }
        prev->next=middle_node->next;
        delete temp;
        return head;
    }
};