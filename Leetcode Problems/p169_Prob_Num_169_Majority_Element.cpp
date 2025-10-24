class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        int n = nums.size();
        unordered_map<int, int> m;
        
        // incrementing the count of each element
        for(int i = 0; i < n; i++)
        {
            m[nums[i]]++;
        }

        // iterating through map
        for(auto x: m)
        {
            if(x.second > n/2)
            {
                return x.first;
            }
        }
        
        return 0;
    }
};
// time complexity: o(n)
// space complexity: o(n)