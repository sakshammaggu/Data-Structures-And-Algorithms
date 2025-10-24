// subsets II
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    void solve(vector<int>& nums, vector<int> output, int index, vector<vector<int>>& ans)
    {
        // base case
        if (index>=nums.size())
        {
            ans.push_back(output);
            return;
        }

        // excluding
        solve (nums, output, index+1, ans); // recursive call

        //including
        int element=nums[index];
        output.push_back(element);
        solve(nums, output, index+1, ans); //recursive call
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> output;
        int index=0;
        solve(nums, output, index, ans);
        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};