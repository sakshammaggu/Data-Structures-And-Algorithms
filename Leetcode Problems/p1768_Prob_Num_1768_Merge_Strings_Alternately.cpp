class Solution {
public:
    string mergeAlternately(string word1, string word2) 
    {
        string ans="";

        int minLength=min(word1.length(), word2.length());  // finding min length among both of the strings

        // pushing characters from both strings alternatively
        for (int i=0; i<minLength; i++)
        {
            ans.push_back(word1[i]);
            ans.push_back(word2[i]);
        }   

        // if the word1 length is not equal to minLength then pushing rest of the characters of word1
        if (word1.length()!=minLength)
        {
            for (int i=minLength; i<word1.length(); i++)
            {
                ans.push_back(word1[i]);
            }
        }

        // if the word2 length is not equal to minLength then pushing rest of the characters of word2
        else
        {
            for (int i=minLength; i<word2.length(); i++)
            {
                ans.push_back(word2[i]);
            }
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(1)