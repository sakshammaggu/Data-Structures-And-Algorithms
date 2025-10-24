class Solution {
private:
    bool isSorted(vector<int> &v)
    {
        for (int i=0; i<v.size()-1; i++)
        {
            if (v[i]>v[i+1])
                return false;
        }

        return true;
    }
public:
    bool checkPossibility(vector<int>& nums) 
    {
        if (nums.size()==2)
            return true;

        if (isSorted(nums))
            return true;

        int n1, n2, n3;

        for (int i=0; i<nums.size()-1; i++)
        {
            if (nums[i]>nums[i+1])
            {
                if(i-1>=0 && nums[i-1]>nums[i+1])
                    nums[i+1]=nums[i];

                else 
                    nums[i]=nums[i+1];
                    
                break;
            }
        }

        if (!isSorted(nums))
            return false;

        return true;
    }
};
// time complexity: O(n)
// space complexity: O(1)