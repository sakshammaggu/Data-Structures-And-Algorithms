class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) 
    {
        if (n==0)
        {
            return;
        }

        for (int i=nums1.size()-1; i>=0; i--)
        {
            if (nums1[i]==0)
            {
                nums1.pop_back();
            }
            else
            {
                break;
            }
        }

        for (int i=0; i<n; i++)
        {
            nums1.push_back(nums2[i]);
        }

        int size_after=nums1.size();
        int diff=(m+n)-size_after;

        if (diff!=0)
        {
            for (int i=0; i<diff; i++)
            {
                nums1.push_back(0);
            }
        }

        sort(nums1.begin(), nums1.end());
    }
};