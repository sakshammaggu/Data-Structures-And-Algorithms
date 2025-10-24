class Solution {
public:
    int smallestEqual(vector<int>& nums) 
    {
        int minAns=INT_MAX;

        for (int i=0; i<nums.size(); i++)
        {
            if (i%10==nums[i])
            {
                minAns=min(minAns, i);  // updating min value if the condition is matched
            }
        }

        if(minAns==INT_MAX)
        {
            return -1;
        }

        return minAns;
    }
};
// time complexity: o(n)
// space complexity: o(1)