class Solution {
public:
    int rob(vector<int>& nums) 
    {
        // max sum of non adjacent elements problem

        int prev=nums[0];
        int prev2=0;

        for (int i=1; i<nums.size(); i++)
        {
            int pick=nums[i];

            if (i>1)
                pick+=prev2;

            int notPick=0+prev;

            int curr=max(pick, notPick);

            prev2=prev;
            prev=curr;
        }

        return prev;
    }
};
// time complexity: O(n)
// space complexity: O(1)