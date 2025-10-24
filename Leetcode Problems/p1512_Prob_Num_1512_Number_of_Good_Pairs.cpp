class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) 
    {
        // calculating frequency of each no. in arr
        map<int, int> frequency;
        for (int i=0; i<nums.size(); i++)
        {
            frequency[nums[i]]++;
        }

        int pairCount=0;    // declaring ans 

        // traversing through map
        for (auto x:frequency)
        {
            /* 
               if our frequency count is >1 then applying general formula
               of series 1,3,6,10,..... i.e. ((count)*count+1)/2
            */
            if (x.second>1)
            {
                int pairCnt=((x.second-1) * (x.second))/2;
                pairCount+=pairCnt;
            }
        }

        return pairCount;
    }
};
// time complexity: o(n)
// space complexity: o(n)