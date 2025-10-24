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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) 
    {
        unordered_set<int> s(nums.begin(), nums.end());

        ListNode* newHead=new ListNode(0);  // making new linked list for elements which are in linked list and not in arr
        ListNode* dummy=newHead;
        ListNode* temp=newHead;

        while (head!=NULL)
        {
            int data=head->val;

            if (s.count(data)==0)
            {
                temp->next=head;
                temp=temp->next;
            }

            head=head->next;
        }

        temp->next = nullptr;
        newHead=newHead->next;
        delete dummy;

        return newHead;    
    }   
};
// time complexity: O(n+m)
// space complexity: O(n)