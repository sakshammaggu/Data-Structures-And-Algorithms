// removing duplicates from sorted integer array II
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> v;
        for (int i=0; i<n-1; i++)
        {
            if (nums[i]==nums[i+1])
            {
                v.push_back(nums[i]);
            }
        }
        v.erase(unique(v.begin(), v.end()), v.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        for (int i=0; i<v.size(); i++)
        {
            nums.push_back(v[i]);
        }
        sort(nums.begin(), nums.end());
        return nums.size();
    }
};