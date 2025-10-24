class Solution {
private:
    void elementToIndex(vector<int> nums, map<int, int>& m)
    {
        for (int i=0; i<nums.size(); i++)
        {
            m[nums[i]]=i;
        }
    }
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        // creating map of element to its index
        map<int, int> m;
        elementToIndex(nums, m);

        for (int i=0; i<operations.size(); i++)
        {
            int element=operations[i][0];   // element which we want to replace
            int index=m[element];   // finding its index in num
            nums[index]=operations[i][1];

            // updating the elements wrt to index in map
            m.erase(element);
            m[operations[i][1]]=index;
        }

        return nums;
    }
};
// time complexity: o(n log n)
// space complexity: o(n)