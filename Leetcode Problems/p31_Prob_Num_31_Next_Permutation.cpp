class Solution {
public:
    void nextPermutation(vector<int>& nums) 
    {
        // finding longest matching prefix i.e breakPoint
        int breakPoint=-1;
        for (int i=nums.size()-2; i>=0; i--)
        {
            if (nums[i]<nums[i+1])
            {
                breakPoint=i;
                break;
            }
        }

        // if not found breakPoint 
        if (breakPoint==-1)
        {
            reverse(nums.begin(), nums.end());
            return;
        }   
            
        int numJustBigThanBreakPointNum=-1;
        for (int i=nums.size()-1; i>=0; i--)
        {
            // finding index of the number which is just greater than breakPoint
            if (nums[i]>nums[breakPoint])
            {
                numJustBigThanBreakPointNum=i;
                break;
            }
        }

        swap(nums[breakPoint], nums[numJustBigThanBreakPointNum]);
        reverse(nums.begin()+breakPoint+1, nums.end());
    }
};
// time complexity: O(n)
// space complexity: O(1)