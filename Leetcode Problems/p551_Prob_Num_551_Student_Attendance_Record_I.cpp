class Solution {
public:
    bool checkRecord(string s) 
    {
        int cntA=0;
        int cntL=0;

        for (int i=0; i<s.length(); i++)
        {
            if (cntL>=3 || cntA>=2)
            {
                return false;
            }

            if (s[i]=='A')
            {
                if (cntA>=2)
                {
                    return false;
                }

                cntA++;

                cntL=0;
            }

            else if (s[i]=='L')
            {
                if (cntL>=3)
                {
                    return false;
                }

                cntL++;
            }

            else
            {
                cntL=0;
            }
        }

        if (cntL>=3 || cntA>=2)
        {
            return false;
        }

        return true;
    }
};
// time complexity: O(n)
// space complexity: O(1)