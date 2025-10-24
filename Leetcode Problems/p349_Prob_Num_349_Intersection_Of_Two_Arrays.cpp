class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) 
    {
        sort(nums1.begin(), nums1.end());
        nums1.erase(unique(nums1.begin(), nums1.end()), nums1.end());

        sort(nums2.begin(), nums2.end());
        nums2.erase(unique(nums2.begin(), nums2.end()), nums2.end());

        set<int> s1;
        for (int i=0; i<nums1.size(); i++)
        {
            s1.insert(nums1[i]);
        }

        set<int> s2;
        for (int i=0; i<nums2.size(); i++)
        {
            s2.insert(nums2[i]);
        }

        set<int> s3;
        set_intersection(begin(nums1), end(nums1), begin(nums2), end(nums2), inserter(s3, end(s3)));
        
        vector<int> ans;

        for_each(begin(s3), end(s3), [&](int x) 
        {
            ans.push_back(x);
        }); 

        return ans;
    }
};