class Solution {
private:
    bool binaryArr(vector<int>&nums)
    {
        for (int i=0; i<nums.size(); i++)
            if (nums[i]==0)
                return false;
        return true;
    }
public:
    int minOperations(vector<int>& nums) 
    {
        int ans=0;
        for (int i=0; i<nums.size()-2; i++)
        {
            if (nums[i]==1) 
                continue;

            int idx1=i, idx2=i+1, idx3=i+2; // choosing 3 consecutive ele

            nums[idx1]=1;   // nums[idx1] will always be 0

            // flipping
            if (nums[idx2]==0) 
                nums[idx2]=1;
            else 
                nums[idx2]=0;

            // flipping
            if (nums[idx3]==0) 
                nums[idx3]=1;
            else 
                nums[idx3]=0;

            ans++;
        }

        // if we got binary arr
        if (binaryArr(nums))
            return ans;

        return -1;
    }
};
// time complexity: O(n)
// space complexity: O(1)