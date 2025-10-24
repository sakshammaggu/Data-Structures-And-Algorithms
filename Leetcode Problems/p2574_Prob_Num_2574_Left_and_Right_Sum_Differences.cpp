class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) 
    {
        int leftSum=0;  // intially declaring leftSum to 0
        int rightSum=0; // initially declaring rightSum to sum of elements from [1, n-1]
        for (int i=1; i<nums.size(); i++)
        {
            rightSum+=nums[i];
        }

        // initially pushing value in ans for nums[0]
        vector<int> ans;
        ans.push_back(abs(leftSum-rightSum));

        // on going through each index
        for (int i=1; i<nums.size(); i++)
        {
            leftSum+=nums[i-1]; // updating left sum by adding previous value
            rightSum-=nums[i];  // updating right sum by subtracting the current index value

            ans.push_back(abs(leftSum-rightSum));   // pushing our ans
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)