class Solution {
public:
    bool isThree(int n) 
    {
        int count=0;

        // loop till we reach the no.
        for (int i=1; i<=n; i++)
        {
            // if it is the factor
            if (n%i==0)
            {
                count++;
            }

            // if count is more than 3
            if (count>3)
            {
                return false;
            }
        }

        // if count is less than 3
        if (count<3)
        {
            return false;
        }

        return true;
    }
};
// time complexity: o(n)
// space complexity: o(1)