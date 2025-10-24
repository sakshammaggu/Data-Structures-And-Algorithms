class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) 
    {
        int x = 0;

        // traversing through vector
        for (int i = 0; i < operations.size(); i++) 
        {
            string s=operations[i]; // taking string

            // if place at 1 in string is + then incrementing
            if (s[1]=='+')  
            {
                x++;
            }

            // if place at 1 in string is - then incrementing
            else
            {
                x--;
            }
        }

        return x;
    }
};
// time complexity: o(n)
// space complexity: o(1)