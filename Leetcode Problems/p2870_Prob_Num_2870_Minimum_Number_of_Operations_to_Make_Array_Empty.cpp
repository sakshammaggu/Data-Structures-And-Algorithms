class Solution {
private:
    void countFreq(vector<int>& nums, unordered_map<int, int> &freq)
    {
        for (int i=0; i<nums.size(); i++)
        {
            freq[nums[i]]++;
        }
    }
public:
    int minOperations(vector<int>& nums) 
    {
        int ans=0;

        // calculating freq of each element
        unordered_map<int, int> freq;
        countFreq(nums, freq);

        for (auto i:freq)
        {
            // if only one element is there then it can't be removed
            if (i.second==1)
            {
                return -1;
            }

            ans+=i.second/3;    // choosing second oepration till possible

            // if not divisible by 3 then incrementing
            if (i.second%3!=0)
            {
                ans++;
            }
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)