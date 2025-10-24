class Solution {
private:

    // function that will push nodes value in vector
    void pushing_node_val_into_vector(ListNode* head, vector<int>&v)
    {
        ListNode* temp=head;

        while (temp!=NULL)
        {
            v.push_back(temp->val);
            temp=temp->next;
        }
    }

    // functiont that will find maximum twin sum
    void maximum_twin_sum(vector<int>&v, int &maxi)
    {
        // two pointer approach

        int i=0;
        int j=v.size()-1;

        while (i<j)
        {
            int sum=v[i]+v[j];

            if (sum>maxi)
            {
                maxi=sum;
            }

            i++;
            j--;
        }
    }
public:
    int pairSum(ListNode* head) 
    {
        vector<int> v;

        pushing_node_val_into_vector(head, v);

        int maxi=INT_MIN;

        maximum_twin_sum(v, maxi);

        return maxi;
    }
};
// time complexity: o(n)
// space complexity: o(n)