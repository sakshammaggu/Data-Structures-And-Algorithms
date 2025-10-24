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
    ListNode* removeElements(ListNode* head, int val) 
    {
        if (head==NULL)
        {
            return NULL;
        }

        while (head != NULL && head->val == val) 
        {
            ListNode* ptr = head;
            head = head->next;
            delete ptr;
        }

        ListNode* curr=head;
        ListNode* prev=NULL;

        while (curr!=NULL)
        {
            if (curr->val==val)
            {
                ListNode* node_to_delete=curr;
                curr=curr->next;
                prev->next=curr;
                delete node_to_delete;
            }
            else
            {
                prev=curr;
                curr=curr->next;
            }
        }

        return head;
    }
};