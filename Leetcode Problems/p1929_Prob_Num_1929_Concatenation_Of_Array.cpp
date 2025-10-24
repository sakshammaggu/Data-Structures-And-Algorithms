class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) 
    {
        int n=nums.size();  // finding size of nums

        vector<int> ans(2*n);   // declaring ans vector of specified size i.e 2n given in the ques

        // loop through nums vector
        for (int i=0; i<n; i++)
        {  
            // assigning values
            ans[i]=nums[i];
            ans[i+n]=nums[i];
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)