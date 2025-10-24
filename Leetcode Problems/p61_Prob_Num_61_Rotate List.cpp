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
    int findLength(ListNode* head)
    {
        int ans=0;

        while (head!=NULL)
        {
            ans++;
            head=head->next;
        }

        return ans;
    }
    ListNode* findBreakNode(ListNode* head, int breakPoint)
    {
        int cnt=1;
        while (cnt<breakPoint)
        {
            cnt++;
            head=head->next;
        }

        return head;
    }
public:
    ListNode* rotateRight(ListNode* head, int k) 
    {
        if (!head || !head->next || k == 0)
            return head;

        int length = findLength(head);
        k = k % length;
        if (k == 0)
            return head;

        int breakPoint=length-k;

        ListNode* breakNode=findBreakNode(head, breakPoint);
        ListNode* newHead=breakNode->next;

        breakNode->next = NULL;
        ListNode* lastNode = newHead;
        while (lastNode->next != NULL)
            lastNode = lastNode->next;

        lastNode->next = head;
        
        return newHead;
    }
};
// time complexity: O(n)
// space complexity: O(n)