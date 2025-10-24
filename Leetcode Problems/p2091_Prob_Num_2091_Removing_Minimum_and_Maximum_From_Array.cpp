class Solution {
private:
    int linearSearch(vector<int>& nums, int n)
    {
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]==n)
                return i;
        }

        return -1;
    }
public:
    int minimumDeletions(vector<int>& nums) 
    {
        int ans=0;

        if (nums.size()==1)
            return 1;

        int maxi=*max_element(nums.begin(), nums.end());
        int maxiIndex=linearSearch(nums, maxi);

        int mini=*min_element(nums.begin(), nums.end());
        int miniIndex=linearSearch(nums, mini);

        int temp1=max(miniIndex+1, maxiIndex+1);    // for deletion from front only
        int temp2=max(nums.size()-miniIndex, nums.size()-maxiIndex);    // for deletion from back only
        int temp3=min(miniIndex+1,maxiIndex+1)+ min(nums.size()-miniIndex,nums.size()-maxiIndex);
            
        ans=min(min(temp1, temp2), temp3);

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)