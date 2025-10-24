class Solution {
public:
    int findNumbers(vector<int>& nums) 
    {
        int count=0;    // declaring count

        for (int i=0; i<nums.size(); i++)
        {
            string str=to_string(nums[i]);  // converting it to string

            // if length is even
            if (str.length()%2==0)
            {
                count++;    // updating count
            }
        }

        return count;
    }
};
// time complexity: o(n)
// space complexity: o(1)