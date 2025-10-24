class Solution {
public:
    int averageValue(vector<int>& nums) 
    {
        // declaring sum which will find out sum of required numbers
        int sum=0;

        // declaring total which will store the total numbers we get
        int total=0;

        // storing ans of the average
        int ans;

        // traversing through array
        for (int i=0; i<nums.size(); i++)
        {
            // if found even and divisible by 3
            if ((nums[i]%2==0)&&(nums[i]%3==0))
            {
                sum+=nums[i];   // updating sum
                total++;        // updating total
            }
        }

        // if total is non zero applying average formula
        if (total!=0)
        {
            ans=sum/total;
        }

        // if total is zero then giving 0
        else
        {
            ans=sum;
        }
        
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(1)