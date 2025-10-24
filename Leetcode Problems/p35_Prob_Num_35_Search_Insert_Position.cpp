#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) 
    {
        int start=0, mid=0, end=nums.size()-1;
        while(start<=end)
        {
            mid=start+((end-start)/2);
            if (target==nums[mid])
            {
                return mid;
            }
            else if (target>nums[mid])
            {
                start=mid+1;
            }
            else if (target<nums[mid])
            {
                end=mid-1;
            }
        }
        if(target > nums[mid])
        {
            return mid + 1;
        }
        else
        {
            return mid;
        }
    }
};