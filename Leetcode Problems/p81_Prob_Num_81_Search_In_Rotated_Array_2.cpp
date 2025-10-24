// searching target in rotated integer array II
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    bool search(vector<int>& nums, int target) 
    {
        sort(nums.begin(), nums.end());
        int start=0, end=nums.size()-1;
        int mid=start+(end-start)/2;
        while (start<=end)
        {
            if (nums[mid]==target)
            {
                return true;
            }
            else if (nums[mid]>target)
            {
                end=mid-1;
            }
            else
            {
                start=mid+1;
            }
            mid=start+(end-start)/2;
        }
        return false;
    }
};