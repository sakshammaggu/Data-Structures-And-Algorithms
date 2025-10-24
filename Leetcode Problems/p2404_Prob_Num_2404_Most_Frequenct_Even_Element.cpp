class Solution {
private:
    // function that will count the frequency of each even element
    void count_frequency(vector<int>& nums, map<int, int>& m)
    {
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]%2==0)
            {
                m[nums[i]]++;
            }
        }
    }
public:
    int mostFrequentEven(vector<int>& nums) 
    {
        map<int, int> m;
        count_frequency(nums, m);

        // finding out maximum frequency in the map of even elements
        int max_frequency=INT_MIN;
        for (auto x:m)
        {
            if (x.second>max_frequency)
            {
                max_frequency=max(max_frequency, x.second);
            }
        }

        for (auto x:m)
        {
            if (x.second==max_frequency)
            {
                return x.first;
            }
        }

        return -1;
    }
};
// time complexity: o(n)
// space complexity: o(n)