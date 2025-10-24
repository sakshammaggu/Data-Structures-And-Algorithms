class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n=nums.size();

        // calculating prefix product for each of the element
        vector<int> prefix(n);
        prefix[0]=1;
        for (int i=1; i<n; i++)
            prefix[i]=prefix[i-1]*nums[i-1];

        // calculating suffix product for each of the element
        vector<int> suffix(n);
        suffix[n-1]=1;
        for (int i=n-2; i>=0; i--)
            suffix[i]=suffix[i+1]*nums[i+1];

        // ans[i]=pref[i]*suff[i]
        vector<int> ans(n);
        for (int i=0; i<n; i++)
            ans[i]=prefix[i]*suffix[i];
        
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)