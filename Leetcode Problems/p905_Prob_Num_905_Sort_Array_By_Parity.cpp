class Solution {
private:
    // function that will push even elements
    void moveEvenForward(vector<int>& nums, int size)
    {
        for (int i=0; i<size; i++)
        {
            if (nums[i]%2==0)
            {
                nums.push_back(nums[i]);
            }
        }
    }
    // function that will push odd elements followed by even elements
    void moveOddFollowed(vector<int>& nums, int size)
    {
        for (int i=0; i<size; i++)
        {
            if (nums[i]%2!=0)
            {
                nums.push_back(nums[i]);
            }
        }
    }
public:
    vector<int> sortArrayByParity(vector<int>& nums) 
    {
        int size=nums.size();   // storing initial nums size

        moveEvenForward(nums, size);    // pushing even elements firstly
        moveOddFollowed(nums, size);    // pushing odd elements followed by even

        nums.erase(nums.begin(), nums.begin()+size);    // removing the inital vector from the new vector

        return nums;
    }
};
// time complexity: o(n)
// space complexity: o(1)