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
    int getLength(ListNode* head) {
        int cnt=0;
        while (head!=NULL) {
            head=head->next;
            cnt++;
        }
        return cnt;
    }
    void updateStackAndQueue(ListNode* head, int length, queue<ListNode*> &q, stack<ListNode*> &s) {
        int mid = length / 2;
        for (int i = 0; i < mid; i++) {
            q.push(head);
            head = head->next;
        }
        if (length % 2 != 0) {
            q.push(head); 
            head = head->next;
        }
        while (head != nullptr) {
            s.push(head);
            head = head->next;
        }
    }
public:
    void reorderList(ListNode* head) {
        if (head==NULL) return;

        int length=getLength(head);

        queue<ListNode*> q;
        stack<ListNode*> s;
        updateStackAndQueue(head, length, q, s);

        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        while (!s.empty() || !q.empty()) {
            if (!q.empty()) {
                curr->next = q.front();
                q.pop();
                curr=curr->next;
            }

            if (!s.empty()) {
                curr->next = s.top();
                s.pop();
                curr = curr->next;
            }
        }

        curr->next = NULL;  
    }
};