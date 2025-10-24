class Solution {
public:
    vector<int> plusOne(vector<int>& digits) 
    {
        // traversing vector from right to left
        for (int i=digits.size()-1; i>=0; i--)
        {
            // if digit found is 9 then replacing it with 0
            if(digits[i]==9)
            {
                digits[i]=0;
            } 
            else
            {
                digits[i]++;
                return digits;
            }
        }

        digits.insert(digits.begin(), 1);

        return digits;
    }
};
// time complexity: o(n)
// space complexity: o(1)