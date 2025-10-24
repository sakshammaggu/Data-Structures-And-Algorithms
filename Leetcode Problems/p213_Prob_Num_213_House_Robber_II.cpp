class Solution {
private:
    int secondAndLast(int &n, vector<int>& nums)
    {
        int prev=nums[1];
        int prev2=0;

        for (int i=2; i<n; i++)
        {
            int pick=nums[i];
            
            if (i>2)
                pick+=prev2;
                
            int notPick=0 + prev;

            int curr=max(pick, notPick);
            prev2=prev;
            prev=curr;
        }

        return prev;
    }
    // taking house from [0...n-2]
    int firstAndSecondLast(int &n, vector<int>& nums)
    {
        int prev=nums[0];
        int prev2=0;
        
        for (int i=1; i<n-1; i++)
        {
            int pick=nums[i];

            if (i>1)
                pick+=prev2;

            int notPick=0 + prev;

            int curr=max(pick, notPick);
            prev2=prev;
            prev=curr;
        }

        return prev;
    }
public:
    int rob(vector<int>& nums) 
    {
        int size=nums.size();

        if (size==1)
            return nums[0];
    
        if (size==2)
            return max(nums[0], nums[1]);

        int ans1=secondAndLast(size, nums);
        int ans2=firstAndSecondLast(size, nums);

        int maxSum=max(ans1, ans2);
        return maxSum;
    }
};
// time complexity: O(n)
// space complexity: O(1)