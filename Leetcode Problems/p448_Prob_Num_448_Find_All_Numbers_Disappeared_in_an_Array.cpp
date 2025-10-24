class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) 
    {
        vector<int> ans;

        int size=nums.size();

        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        int new_size=nums.size();

        if (*max_element(nums.begin(), nums.end())!=size)
        {
            ans.push_back(size);
        }

        set<int> s1;
        set<int> s2;
        set<int> s3;

        for (int i=0; i<new_size; i++)
        {
            s1.insert(nums[i]);
        }

        for (int i=1; i<=size; i++)
        {
            s2.insert(i);
        }

        set_difference(s2.begin(), s2.end(), s1.begin(), s1.end(), inserter(s3, s3.end()));

        for_each(begin(s3), end(s3), [&](int x) 
        {
            ans.push_back(x);
        });  

        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());

        return ans;
    }
};