class Solution {
public:
    bool rotateString(string s, string goal) 
    {
        // if intially only the given inputs are same then returning true
        if (s==goal)
        {
            return true;
        }

        string src=s;   // taking another string equal to s

        while (1)
        {
            s.insert(s.begin(), s[s.length()-1]);   // rotation of string
            s.pop_back();

            // if s and goal equal then returning true
            if (s==goal)
            {
                return true;
            }

            // if the string after rotation becomes itself only then breaking and returning false
            if (s==src)
            {
                break;
            }
        }

        return false;
    }
};
// time complexity: o(n)
// space complexity: o(1)