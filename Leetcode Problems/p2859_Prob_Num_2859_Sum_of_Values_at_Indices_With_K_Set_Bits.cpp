class Solution {
private:
    int countSetBits(int n)
    {
        int count=0;
        while (n>0)
        {
            if (n%2==1)
            {
                count++;
            }

            n/=2;
        }

        return count;
    }
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) 
    {
        int sum=0;

        for (int i=0; i<nums.size(); i++)
        {
            int setBits=countSetBits(i);    // to find no. of 1's in binary representation

            // if no. of set bits is equal to k then updating sum
            if (setBits==k)
            {
                sum+=nums[i];
            }
        }

        return sum;
    }
};
// time complexity: O(n^2)
// space complexity: O(1)