class Solution {
private:
    // function to convert binary to decimal
    int binary_to_decimal(vector<long long> v)
    {
        int ans=0;

        for (int i=0; i<v.size(); i++)
        {
            ans+=v[v.size()-i-1]*pow(2, i);
        }
    
        return ans;
    }
public:
    int getDecimalValue(ListNode* head) 
    {
        long long number=0;   // creating number initially 0

        ListNode* temp=head;

        vector<long long> v;

        // creating a binary number while traversing through linked list
        while (temp!=NULL)
        {
            v.push_back(temp->val);
            temp=temp->next;
        }

        int ans=binary_to_decimal(v);

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)