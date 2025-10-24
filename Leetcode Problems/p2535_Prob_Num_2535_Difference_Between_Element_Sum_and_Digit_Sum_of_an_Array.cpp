class Solution {
public:
    // function to find the sum of the digits if number>10
    int sum_if_digit_greater_than_10(int num)
    {
        int sum=0;

        while (num>0)
        {
            int rem=num%10;
            sum+=rem;
            num-=rem;
            num/=10;
        }

        return sum;
    }
    int differenceOfSum(vector<int>& nums) 
    {
        // calculating element sum
        int element_sum=0;
        for (int i=0; i<nums.size(); i++)
        {
            element_sum+=nums[i];
        }

        // calculating digit sum
        int digit_sum=0;
        for(int i=0; i<nums.size(); i++)
        {
            if (nums[i]>=10)
            {
                digit_sum+=sum_if_digit_greater_than_10(nums[i]);
            }
            else
            {
                digit_sum+=nums[i];
            }
        }

        return (abs(element_sum-digit_sum));
    }
};
// time complexity: o(n)
// space complexity: o(1)