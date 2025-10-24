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
    // function to reverse linked list because sum is always calculated from right to left
    ListNode* reverseLL(ListNode* head)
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        // making dummy linked list
        ListNode* dummy=new ListNode(-1);
        ListNode* dTail=dummy;

        l1=reverseLL(l1);   // reversing l1
        l2=reverseLL(l2);   // reversing l2

        int carry=0;    // declaring carry initially 0
        
        ListNode* temp1=l1;
        ListNode* temp2=l2;

        // loop till there are no.'s in both of the linked list
        while (temp1!=NULL && temp2!=NULL)
        {
            int sum=carry+temp1->val+temp2->val;    // finding sum

            // attaching node the one's digit
            int rem=sum%10;
            ListNode* node=new ListNode(rem);
            dTail->next=node;
            dTail=node;

            // updating carry the ten's digit
            sum-=rem;
            sum/=10;
            carry=sum;

            // moving temp1 and temp2 next
            temp1=temp1->next;  
            temp2=temp2->next;
        }

        // loop if there are no more digits in l2 but there are in l1
        while (temp1!=NULL)
        {
            int sum=carry+temp1->val;

            int rem=sum%10;
            ListNode* node=new ListNode(rem);
            dTail->next=node;
            dTail=node;

            sum-=rem;
            sum/=10;
            carry=sum;

            temp1=temp1->next;
        }

        // loop if there are no more digits in l1 but there are in l2
        while (temp2!=NULL)
        {
            int sum=carry+temp2->val;

            int rem=sum%10;
            ListNode* node=new ListNode(rem);
            dTail->next=node;
            dTail=node;

            sum-=rem;
            sum/=10;
            carry=sum;

            temp2=temp2->next;
        }

        // if at last we have carry whose value is not 0 then attaching that node also
        if (carry!=0)
        {
            ListNode* node=new ListNode(carry);
            dTail->next=node;
            dTail=node;
        }

        ListNode* dHead=dummy->next;
        delete dummy;

        ListNode* newHead=reverseLL(dHead);
        return newHead;
    }
};
// time complexity: O(n)
// space complexity: O(n)