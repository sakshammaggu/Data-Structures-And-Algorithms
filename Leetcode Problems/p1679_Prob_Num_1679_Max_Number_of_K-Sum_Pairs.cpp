class Solution {
public:
    int maxOperations(vector<int>& nums, int k) 
    {
        sort(nums.begin(), nums.end()); // sorting

        int i=0, j=nums.size()-1;

        int count=0;

        while (i<j)
        {
            int sum=nums[i]+nums[j];

            // is sum is k 
            if (sum==k)
            {
                count++;
                i++;
                j--;
            }
                
            // if sum<k , so to get ==k we increment
            else if (sum<k)
                i++;

            // if sum>k , so to get ==k we decrement
            else
                j--;
        }

        return count;
    }
};
// time complexity: O(nlog(n))
// space complexity: O(1)

// ----------------------------------------------------------------------------------------