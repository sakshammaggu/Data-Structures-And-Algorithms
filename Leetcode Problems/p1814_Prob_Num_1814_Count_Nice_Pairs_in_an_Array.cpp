class Solution {
private:
    // finding rev of no.
    int rev(int n)
    {
        int temp=0;

        while (n>0)
        {
            int rem=n%10;
            temp=(temp*10)+rem;
            n/=10;
        }

        return temp;
    }
public:
    int countNicePairs(vector<int>& nums) 
    {
        map<int, int> freq;

        for (int i=0; i<nums.size(); i++)
        {
            nums[i]=nums[i]-rev(nums[i]);
            freq[nums[i]]++;    // finding freq of updated no. with the condition
        }

        long long ans=0;

        for (auto x:freq)
        {
            // finding no. of pairs between equal elements
            if (x.second>1)
            {
                long long fre=x.second;
                ans+=(fre*(fre-1))/2;
                ans=ans%1000000007;
            }
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)