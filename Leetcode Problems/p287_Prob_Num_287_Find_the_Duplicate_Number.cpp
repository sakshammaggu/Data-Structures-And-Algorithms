class Solution {
public:
    int findDuplicate(vector<int>& nums) 
    {
        vector<int> v;
        v=nums;
        sort(v.begin(), v.end());
        int val;
        for (int i=0; i<v.size(); i++)
        {
            if (v[i]==v[i+1])
            {
                val=v[i];
                break;
            }
        }
        return val;
    }
};