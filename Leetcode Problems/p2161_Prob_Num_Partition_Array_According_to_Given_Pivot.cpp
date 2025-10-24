class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) 
    {
        vector<int> ans;

        // firstly pushing those elements which is less than pivot
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]<pivot)
            {
                ans.push_back(nums[i]);
            }
        }

        // secondly pushing those elements which is equal to pivot
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]==pivot)
            {
                ans.push_back(nums[i]);
            }
        }

        // thirdly pushing those elements which is greater than pivot
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]>pivot)
            {
                ans.push_back(nums[i]);
            }
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)