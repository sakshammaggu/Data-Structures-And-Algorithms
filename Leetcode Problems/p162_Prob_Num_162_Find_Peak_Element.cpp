class Solution {
public:
    int findPeakElement(vector<int>& nums) 
    {
        // condtion check for vector size 1 or empty
        if ((nums.size()==0)||(nums.size()==1))
        {
            return 0;
        }

        // condtion check for vector size 2 
        if (nums.size()==2)
        {
            if (nums[0]>nums[1])
            {
                return 0;
            }
            return 1;
        }

        int ans=0;

        // condition for neighbouring elements
        for (int i=1; i<nums.size()-1; i++)
        {
            if ((nums[i]>nums[i-1])&&(nums[i]>nums[i+1]))
            {
                ans=i;
                break;
            }
        }

        // if after break from the loop if the last element of vector is greater than its previous then it's index is the ans
        if (nums[nums.size()-1]>nums[nums.size()-2])
        {
            ans=nums.size()-1;
        }
        
        return ans;
    }
};