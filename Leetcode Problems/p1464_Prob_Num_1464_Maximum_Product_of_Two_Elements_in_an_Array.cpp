class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        int maxi=*max_element(nums.begin(), nums.end());    // finding max element
        int index;  // finding index of max element
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]==maxi)
            {
                index=i;
            }
            
        }

        // finding second max element in vector
        int secondMaxi=INT_MIN;
        for (int j=0; j<nums.size(); j++)
        {
            if (nums[j]>secondMaxi && j!=index)
            {
                secondMaxi=nums[j];
            }
        }

        int maxProduct=(maxi-1) * (secondMaxi-1);

        return maxProduct;
    }
};
// time complexity: o(n)
// space complexity: o(1)