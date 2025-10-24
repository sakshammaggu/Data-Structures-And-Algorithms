class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) 
    {
        int maxElementInArray = *max_element(nums.begin(), nums.end()); // finding out max element in arr

        vector<int> countFrequencyBucket(maxElementInArray+1, 0);   // making count bucket of range [0-maxElement]

        // updating frequency
        for (int i=0; i<nums.size(); i++)
        {
            countFrequencyBucket[nums[i]]++;
        }

        int temp=0;
        vector<int> v(maxElementInArray+1, 0);
        for (int i=0; i<countFrequencyBucket.size(); i++)
        {
            // finding no. of smaller element than current
            if (countFrequencyBucket[i]!=0)
            {
                v[i]=temp;
                temp+=countFrequencyBucket[i];
            }
        }

        // pushing our ans
        vector<int> ans;
        for (int i=0; i<nums.size(); i++)
        {
            ans.push_back(v[nums[i]]);
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)