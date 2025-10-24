class Solution {
private:
    // function that will count the frequency of each node in linked list
    void count_frequency(ListNode* head, map<int, int> &m)
    {
        ListNode* temp=head;
        while (temp!=NULL)
        {
            m[temp->val]++;
            temp=temp->next;
        }
    }
public:
    ListNode* deleteDuplicates(ListNode* head) 
    {
        if ((head==NULL)||(head->next==NULL))
        {
            return head;
        }

        map<int, int> m;
        count_frequency(head, m);

        // pushing that node only into v whose frequency is 1
        vector<int> v;
        for (auto x:m)
        {
            if (x.second==1)
            {
                v.push_back(x.first);
            }
        }

        if (v.empty())
        {
            return NULL;
        }

        // updating the values in linked list through traversing the vector
        ListNode* ptr=head;
        for (int i=0; i<v.size(); i++)
        {
            ptr->val=v[i];
            ptr=ptr->next;
        }

        // going to the last node of the new linked list
        int count=0;
        ListNode* temp=head;
        while (count<v.size()-1)
        {
            temp=temp->next;
            count++;
        }

        temp->next=NULL;    // deleting rest of the part of linked list

        return head;
    }
};
// time complexity: o(n)
// space complexity: o(1)