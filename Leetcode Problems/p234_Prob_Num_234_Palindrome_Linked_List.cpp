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
    ListNode* get_mid(ListNode* head)
    {
        ListNode* slow=head;
        ListNode* fast=head->next;
        while ((fast!=NULL)&&(fast->next!=NULL))
        {
            fast=fast->next->next;
            slow=slow->next;
        }
        return slow;
    }
    ListNode* reverse(ListNode* head)
    {
        ListNode* curr_ptr=head;
        ListNode* prev_ptr=NULL;
        ListNode* next_ptr=NULL;
        while (curr_ptr!=NULL)
        {
            next_ptr=curr_ptr->next;
            curr_ptr->next=prev_ptr;
            prev_ptr=curr_ptr;
            curr_ptr=next_ptr;
        }
        return prev_ptr;
    }
public:
    bool isPalindrome(ListNode* head) 
    {
        ListNode* middle=get_mid(head);
        ListNode* temp=middle->next;
        middle->next=reverse(temp);
        ListNode* ptr1=head;
        ListNode* ptr2=middle->next;
        while (ptr2!=NULL)
        {
            if (ptr1->val!=ptr2->val)
            {
                return false;
            }
            ptr1=ptr1->next;
            ptr2=ptr2->next;
        }
        temp=middle->next;
        middle->next=reverse(temp);
        return true;
    }
};