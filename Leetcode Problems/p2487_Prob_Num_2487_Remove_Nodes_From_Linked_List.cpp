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
    ListNode* reverse(ListNode* head)
    {
        ListNode* curr=head;
        ListNode* prev=NULL;
        ListNode* fwd=NULL;

        while (curr!=NULL)
        {
            fwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }

        return prev;
    }
public:
    ListNode* removeNodes(ListNode* head) 
    {
        if (head==NULL)
        {
            return NULL;
        }

        head=reverse(head);

        ListNode* curr=head;
        ListNode* prev=NULL;

        int data=curr->val;

        while (curr!=NULL)
        {
            // if we get smaller value in reversed linked list than data
            if (curr->val<data)
            {
                ListNode* temp=curr;
                prev->next=curr->next;
                curr=curr->next;
                delete temp;
            }

            // if we get larger curr value in reversed linked list than data
            else
            {
                data=max(data, curr->val);
                prev=curr;
                curr=curr->next;
            }   
        }

        head=reverse(head);

        return head;
    }
};
// time complexity: O(n)
// space complexity: O(1)