lass Solution {
private:
    // function that will push elements only which are less than x into vector
    void push_smaller_elements_into_vector(ListNode* head, int x, vector<int> &v)
    {
        ListNode* temp=head;
        while (temp!=NULL)
        {
            // pushing if less than x
            if (temp->val<x)
            {
                v.push_back(temp->val);
            }
            temp=temp->next;
        }
    }

    // function that will push elements only which are greater than or equal to x into vector
    void push_greater_than_or_equal_to_elements_into_vector(ListNode* head, int x, vector<int> &v)
    {
        ListNode* temp=head;
        while (temp!=NULL)
        {
            // pushing if greater than or equal to x
            if (temp->val>=x)
            {
                v.push_back(temp->val);
            }
            temp=temp->next;
        }
    }
    ListNode* make_linked_list_from_vector(ListNode* &head, vector<int> &v)
    {
        ListNode* temp=head;

        // updating original linked list while traversing through array
        for (int i=0; i<v.size(); i++)
        {
            temp->val=v[i];
            temp=temp->next;
        }

        return head;
    }
public:
    ListNode* partition(ListNode* head, int x) 
    {
        vector<int> v;

        push_smaller_elements_into_vector(head, x, v);  // pushes elements which are less than x
        push_greater_than_or_equal_to_elements_into_vector(head, x, v); // pushes elements which are greater than or equal to x

        ListNode* new_head=make_linked_list_from_vector(head, v);

        return new_head;
    }
};
// time complexity: o(n)
// space complexity: o(n)