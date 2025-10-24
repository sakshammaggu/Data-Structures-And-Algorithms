class Solution {
public:
    int maximumCount(vector<int>& nums) 
    {
        // declaring counts to count +ve and -ve integers
        int pos_count=0;
        int nev_count=0;

        // loop till nums size
        for (int i=0; i<nums.size(); i++)
        {
            // if +ve then incrementing +ve_count
            if (nums[i]>0)
            {
                pos_count++;
            }

            // if -ve then incrementing -ve_count
            else if (nums[i]<0)
            {
                nev_count++;
            }
        }

        // if both equal then returning one
        if (pos_count==nev_count)
        {
            int ans=pos_count;
            return ans;
        }

        // returning max between those
        int ans=max(pos_count, nev_count);
        return ans;
    }
};
// time compelxity: o(n)
// space complexity: o(1)