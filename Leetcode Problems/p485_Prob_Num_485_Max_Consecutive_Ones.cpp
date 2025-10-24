class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) 
    {
        int maxi=INT_MIN;
        int countOne=0;
        
        for (int i=0; i<nums.size(); i++)
        {
            // if it is one then counting no. of one
            if (nums[i]==1)
            {
                countOne++;
            }

            // if it is zero
            else
            {
                maxi=max(maxi, countOne);   // updating the max count
                countOne=0; // set counter again to zero
            }
        }

        maxi=max(maxi, countOne);

        return maxi;
    }
};
// time complexity: o(n)
// space complexity: o(1)