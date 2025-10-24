class Solution {
public:
    string removeStars(string s) 
    {
        string newS=""; // declaring new string

        for(int i=0; i<s.length(); i++)
        {
            char ch=s[i];   

            // if the character is * then removing the last element of newS string because in the original string the closest character will be that character only
            if (ch=='*')
            {
                newS.pop_back();
            }

            // else pushing the characters
            else
            {
                newS.push_back(ch);
            }
        }

        return newS;
    }
};
// time complexity: o(n)
// space complexity: o(1)