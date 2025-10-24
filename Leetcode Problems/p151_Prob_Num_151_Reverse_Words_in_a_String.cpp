class Solution {
public:
    string reverseWords(string s) 
    {
        string ans = "";
        string temp = "";

        for (int i = s.length() - 1; i >= 0; i--)
        {
            // if we reached the space 
            if (s[i] == ' ')
            {
                // if the temp is not empty
                if (!temp.empty())
                {
                    reverse(temp.begin(), temp.end());  // reversing in the word to remain its meaningful nature
                    ans.push_back(' '); // adding space
                    ans.append(temp);   // adding the word in our ans
                    temp.clear();   // making the temp string clear
                }
            }

            // we enter each word in the temp string
            else
            {
                temp.push_back(s[i]);
            }
        }

        // Check if there's a non-empty word at the end
        if (!temp.empty()) 
        {
            reverse(temp.begin(), temp.end());
            ans.push_back(' ');
            ans.append(temp);
        }

        ans.erase(ans.begin()); // removing the first space
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(1)