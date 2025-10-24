class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) 
    {
        vector<int> ans;

        // initially calculating total even sum of array
        int evenSum=0;  
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]%2==0)
            {
                evenSum+=nums[i];
            }
        }

        // traversing through queries vector
        for (int i=0; i<queries.size(); i++)
        {
            // finding corresponding val and index
            int val=queries[i][0];  
            int index=queries[i][1];

            int temp=nums[index];   // taking nums[index] before updating

            // if its even then subtracting it from evenSum
            if (temp%2==0)
            {
                evenSum-=temp;
            }

            nums[index]+=val;   // updating nums[index]

            // if its even then adding it
            if (nums[index]%2==0)
            {
                evenSum+=nums[index];
            }

            ans.push_back(evenSum); // pushing our ans
        }

        if (ans.empty())
        {
            ans.push_back(0);
            return ans;
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)