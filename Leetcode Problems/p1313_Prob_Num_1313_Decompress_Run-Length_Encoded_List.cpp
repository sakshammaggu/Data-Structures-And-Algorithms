class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) 
    {
        vector<int> ans;

        // iterating through each element and pushing val as much of it freq in [freq, val] pair
        int index=0;
        while (index<nums.size()-1)
        {
            int temp=nums[index+1];
            int freq=nums[index];

            for (int i=0; i<freq; i++)
            {
                ans.push_back(temp);
            }

            index+=2;
        }

        return ans;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)