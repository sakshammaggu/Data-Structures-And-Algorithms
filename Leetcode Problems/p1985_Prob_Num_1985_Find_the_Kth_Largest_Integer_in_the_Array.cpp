class Solution {
public:
    static bool compare(const string &a, const string &b)
    {
        if (a.size()==b.size())
            return a<b;
        
        return a.size()<b.size();
    }
    
    string kthLargestNumber(vector<string>& nums, int k) 
    {
        sort(nums.begin(), nums.end(), compare);

        return nums[nums.size()-k];
    }
};
// time complexity: O(n*log(n))
// space complexity: O(1)