class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) 
    {
        long long concatVal=0;    // declaring variable to store our ans

        // using two pointer approach
        int i=0; 
        int j=nums.size()-1;
        while (i<j)
        {
            concatVal+=stoi(to_string(nums[i])+to_string(nums[j])); // concatenating last and first element
            i++;
            j--;
        }

        // if the size of vector is odd then always one element remains in the vector which will be the mid value
        if (nums.size()%2!=0)
        {
            int midVal=nums[nums.size()/2];
            concatVal+=midVal;
        }

        return concatVal;
    }
};
// time complexity: o(n)
// space complexity: o(1)