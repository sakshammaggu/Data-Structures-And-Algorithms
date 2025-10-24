class Solution {
public:
    int findMaxK(vector<int>& nums) 
    {
        int ans=-1;

        for (int i=0; i<nums.size(); i++)
        {
            // making its -ve number
            int temp=(-1)*nums[i];

            // finding its negative if its there then updating ans
            if (find(nums.begin(), nums.end(), temp)!=nums.end() && nums[i]>0)
            {
                ans=max(ans, nums[i]);
            }
        }

        return ans;
    }
};
// time complexity: o(n^2)
// space complexity: o(1)