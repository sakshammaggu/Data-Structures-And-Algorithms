class Solution {
private:
    void findFrequency(vector<int>& nums, map<int, int> &freq)
    {
        for (int i=0; i<nums.size(); i++)
        {
            freq[nums[i]]++;
        }
    }

    bool binarySearch(vector<int>& nums, int x)
    {
        int lo=0;
        int hi=nums.size()-1;

        int mid=lo+(hi-lo)/2;

        while (lo<=hi)
        {
            if (nums[mid] == x)
                return true;
            
            if (nums[mid] < x)
                lo = mid + 1;
            
            else
                hi = mid - 1;

            mid=lo+(hi-lo)/2;
        }

        return false;
    }
public:
    vector<int> findLonely(vector<int>& nums) 
    {
        sort (nums.begin(), nums.end());
        
        vector<int> ans;

        map<int, int> freq;
        findFrequency(nums, freq);

        for (auto i:freq)
        {
            if (i.second==1)
            {
                bool prevNum=binarySearch(nums, i.first-1);
                bool nextNum=binarySearch(nums, i.first+1);

                if (prevNum==false && nextNum==false)
                {
                    ans.push_back(i.first);
                }
            }
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)