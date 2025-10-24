/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:

    ListNode* detect_loop_approach_2_using_FLOYDS_DETECT_ALGO(ListNode* head)
    {
        if (head==NULL || head->next == NULL)
        {
            return NULL;
        }

        ListNode* slow=head;
        ListNode* fast=head;

        while ((fast!=NULL)&&(fast->next!=NULL))
        {
            fast=fast->next;
            if (fast!=NULL)
            {
                fast=fast->next;
            }
            slow=slow->next;
            if (slow==fast)
            {
                return slow;
            }
        }

        return NULL;
    }

    ListNode* getting_node(ListNode* head)
    {
        if (head==NULL)
        {
            return NULL;
        }

        ListNode* intersection=detect_loop_approach_2_using_FLOYDS_DETECT_ALGO(head);

        if (intersection==NULL)
        {
            return NULL;
        }

        ListNode* slow=head;

        while (slow!=intersection)
        {
            slow=slow->next;
            intersection=intersection->next;
        }

        return slow;
    }

    ListNode *detectCycle(ListNode *head) 
    {
        if (head==NULL)
        {
            return NULL;
        }
        
        ListNode* cycle=getting_node(head);
        return cycle;
    }
};