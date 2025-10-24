#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int count=0;
        sort(nums.begin(), nums.end());
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]==count)
            {
                count++;
            }
            else
            {
                break;
            }
        }
        return count;
    }
};
// time complexity: O(n *log(n))
// space complexity: O(1)

// ------------------------------------------------------------------------

class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int maxElement=*max_element(nums.begin(), nums.end());  // finding max element in array

        // if max element is not size of array then that no. is only missing
        if (maxElement!=nums.size())
        {
            return nums.size();
        }

        int totalSum=((maxElement+1)*(maxElement))/2;   // finding total sum of [0, n] i.e sum of A.P i.e s=n/2[2a +(n-1)d]

        // finding total sum of array
        int arraySum=0;
        for (int i=0; i<nums.size(); i++)
        {
            arraySum+=nums[i];
        }

        return totalSum-arraySum;
    }
};
// time complexity: O(n)
// space complexity: O(1)