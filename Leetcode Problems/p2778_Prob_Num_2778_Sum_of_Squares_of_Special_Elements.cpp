class Solution {
public:
    int sumOfSquares(vector<int>& nums) 
    {
        int sum=0;          // declaring sum

        int n=nums.size();  // declaring size

        // loop till size of array
        for (int i=1; i<=n; i++)
        {
            // if required condition
            if (n%i==0)
            {
                sum+=pow(nums[i-1], 2); // updating sum, note that index inside the array will be i-1 instead of i
            }
        }

        return sum;
    }
};
// time complexity: o(n)
// space complexity: o(1)