class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) 
    {
        vector<vector<int>> ans(nums.size()/3, vector<int>(3)); // defing vector of n/3 rows and 3 cols

        sort(nums.begin(), nums.end()); // sorting

        int i=0, j=0;
        while (i<nums.size())
        {
            // pushing every first three elements from nums to ans
            for (int cnt = 0; cnt < 3; cnt++)
            {
                ans[j][cnt] = nums[i++];
            }

            j++;
        }

        // for each vector in nums
        for (int i=0; i<ans.size(); i++)
        {
            // checking the second conditon which is diff<=k
            int n1=ans[i][0];
            int n2=ans[i][1];
            int n3=ans[i][2];

            bool IstAnd2nd=abs(n1-n2)<=k;
            bool IIndAnd3rd=abs(n2-n3)<=k;
            bool IIIrdAnd1st=abs(n3-n1)<=k;

            // if any false then return false
            if (IstAnd2nd==false || IIndAnd3rd==false || IIIrdAnd1st==false)
            {
                return {};
            }
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)