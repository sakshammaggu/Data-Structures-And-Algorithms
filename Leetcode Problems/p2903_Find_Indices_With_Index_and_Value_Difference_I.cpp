class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) 
    {
        for (int i=0; i<nums.size(); i++)
        {
            for (int j=0; j<nums.size(); j++)
            {
                if ((j-i >= indexDifference) && (abs(nums[i]-nums[j])>=valueDifference))
                {
                    vector<int> v;
                    v.push_back(i);
                    v.push_back(j);

                    return v;
                }
            }
        }

        return {-1, -1};
    }
};
// time complexity: o(n^2)
// space complexity: o(1)