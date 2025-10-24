class Solution {
public:
    string finalString(string s) 
    {
        string ans="";  // declaring ans string

        vector<char> v; // declaring vector to store characters

        // loop from left to right in string
        for (int i=0; i<s.length(); i++)
        {   
            // if we get 'i'
            if (s[i]=='i')
            {
                // if v is not empty
                if (!v.empty())
                {
                    reverse(v.begin(), v.end());    // reversing the vector
                }
            }

            // else simply pushing the character coming in the string
            else
            {
                v.push_back(s[i]);
            }
        }

        // loop through the vector v
        for (int i=0; i<v.size(); i++)
        {
            ans+=v[i];  // updating ans
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)