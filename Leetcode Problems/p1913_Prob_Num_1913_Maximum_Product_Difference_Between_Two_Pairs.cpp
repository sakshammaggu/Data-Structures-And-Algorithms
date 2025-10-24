class Solution {
public:
    int maxProductDifference(vector<int>& nums) 
    {
        // max product diff will be if first pair (x1, y1) is greatest and second pair (x2, y2) is least among others no. in the array
        
        sort(nums.begin(), nums.end()); // sorting

        int num1=nums[0];
        int num2=nums[1];
        int num3=nums[nums.size()-1];
        int num4=nums[nums.size()-2];

        int ans=(num4*num3) - (num2*num1);

        return ans;
    }
};
// time complexity: O(n * log(n))
// space complexity: O(1)