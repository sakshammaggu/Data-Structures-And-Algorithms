#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int thirdMax(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end(), greater<int>());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        try
        {
            if (nums.size()>=3)
            {
                return nums[2];
            }
            else
            {
                throw(nums[0]);
            }
        }
        catch (int val)
        {
            return val;
        }
    }
};