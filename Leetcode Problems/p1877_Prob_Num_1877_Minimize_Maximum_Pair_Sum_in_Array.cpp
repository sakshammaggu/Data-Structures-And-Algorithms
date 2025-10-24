class Solution {
public:
    int minPairSum(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end()); // sorting the arr

        int sum=INT_MIN;

        int i=0, j=nums.size()-1;

        // making pairs through two pointer approach and finding max sum
        while (i<j)
        {
            int temp=nums[i]+nums[j];
            sum=max(sum, temp);
            i++;
            j--;
        }

        return sum;
    }
};
// time complexity: o(n*log(n))
// space complexity: o(1)