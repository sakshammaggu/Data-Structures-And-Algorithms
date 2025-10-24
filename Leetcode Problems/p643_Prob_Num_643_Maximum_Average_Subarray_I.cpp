class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) 
    {
        // finding the whole sum of window size of k
        double sum=0;
        for (int i=0; i<k; i++)
            sum+=nums[i];

        double ans=sum/k;   // initial avg

        int i=0, j=k;
        while (j < nums.size())
        {
            // for selecting next window, subtracting the previous no. and adding the next no. to the sum
            sum-=nums[i];
            sum+=nums[j];

            double newAvg=sum/k;

            ans=max(ans, newAvg);

            i++;
            j++;
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)