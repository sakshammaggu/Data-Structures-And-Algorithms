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
        while (i<nums.size()-1)
        {
            if (nums[i]==nums[i+1])
            {
                i+=2;
            }
            else
            {
                break;
            }
        }
        return nums[i];
    }
};

// --------------------------------------------------------------------

class Solution {
public:
    int singleNumber(vector<int>& nums) 
    {
        int ans=0;
        for (int i=0; i<nums.size(); i++)
        {
            ans=ans^nums[i];
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)