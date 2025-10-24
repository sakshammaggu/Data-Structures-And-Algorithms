// unique permutations of integer array
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    void solve (vector<int>& nums, vector<vector<int>>& ans, int index)
    {
        // base case
        if (index>=nums.size())
        {
            ans.push_back(nums);
            return;
        }
        for (int i=index; i<nums.size(); i++)
        {
            swap(nums[index], nums[i]);
            solve(nums, ans, index+1); //-->recursive call
            swap(nums[index], nums[i]); //--->backtracking
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) 
    {
        vector<vector<int>> ans;
        int index=0;
        solve(nums, ans, index);

        //sorting and then removing duplicates
        sort(ans.begin(),ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};