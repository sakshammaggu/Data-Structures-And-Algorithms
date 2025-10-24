class Solution {
public:
    bool checkString(string s) 
    {
        for (int i=0; i<s.length()-1; i++)
        {
            // if every time b occurs in the string, we check if the next character is a or not
            if (s[i]=='b')
            {
                // if character is a then returning false
                if (s[i+1]=='a')
                {
                    return false;
                }
            }
        }

        return true;
    }
};
// time complexity: o(n)
// space complexity: o(1)