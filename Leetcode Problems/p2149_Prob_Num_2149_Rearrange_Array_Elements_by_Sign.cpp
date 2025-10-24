class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) 
    {
        vector<int> pos;    // to store all pos no.
        vector<int> nev;    // to store all nev no.

        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]>0)
            {
                pos.push_back(nums[i]);
            }
            else
            {
                nev.push_back(nums[i]);
            }
        }

        vector<int> ans;

        for (int i=0; i<nums.size()/2; i++)
        {
            ans.push_back(pos[i]);  // firstly pushing pos no.
            ans.push_back(nev[i]);  // then pushing nev no.
        }
        
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)