class Solution {
private:
    void countFrequency(vector<int>& nums, map<int, int>& m)
    {
        for (int i=0; i<nums.size(); i++)
        {
            m[nums[i]]++;
        }
    }
public:
    int sumOfUnique(vector<int>& nums) 
    {
        map<int, int> frequency;
        countFrequency(nums, frequency);

        int sum=0;

        for (auto x:frequency)
        {
            if (x.second==1)
            {
                sum+=x.first;
            }
        }

        return sum;
    }
};
// time complexity: o(n)
// space complexity: o(n)