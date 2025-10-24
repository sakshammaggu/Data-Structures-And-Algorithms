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
    ListNode* oddEvenList(ListNode* head) 
    {
        // if no element or only one element
        if (head == NULL || head->next == NULL) 
        {
            return head;
        }

        ListNode* odd = head;   // making odd at head
        ListNode* even = head->next;    // making even to node next to head
        ListNode* evenHead = even;   // making evenHead to node next to head

        // loop till both are null so that they can't be null pointer unspecified
        while (even != NULL && even->next != NULL) 
        {
            odd->next = even->next; // joining odd indices nodes    
            odd = odd->next;    // going to next node
            even->next = odd->next; // joining even indices nodes
            even = even->next;  // going to next node
        }

        odd->next = evenHead;   // joining the odd indices linked list tail to even indices linked list head

        return head;
    }
};
// time complexity: o(n)
// space complexity: o(1)