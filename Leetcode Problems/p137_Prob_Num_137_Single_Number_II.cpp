#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int singleNumber(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end());
        if (nums.size()==1)
        {
            return nums[0];
        }
        int i=0;
        while (i<nums.size()-2)
        {
            if ((nums[i]==nums[i+1])&&(nums[i+1]==nums[i+2]))
            {
                i+=3;
            }
            else
            {
                break;
            }
        }
        return nums[i];   
    }
};