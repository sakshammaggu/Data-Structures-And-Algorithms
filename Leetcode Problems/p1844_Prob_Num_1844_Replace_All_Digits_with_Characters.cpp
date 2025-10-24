class Solution {
private:
    char shift(char prevChar, int num)
    {
        int prevCharAsciiValue=(int)prevChar;   // char to ascii
        
        int newAsciiValue=prevCharAsciiValue + num; // ascii to newAscii

        char newChar=(char)newAsciiValue;   // newAscii to char

        return newChar;
    }
public:
    string replaceDigits(string s) 
    {
        string newStr="";   // it will be our ans

        // loop till the length of string
        for (int i=0; i<s.length(); i++)
        {
            // if the index is odd because we need our number
            if (i%2!=0)
            {
                char ch=shift(s[i-1], s[i]-'0');    // getting new character 
                newStr.push_back(ch);
            }
            else
            {
                newStr.push_back(s[i]); // simply pushing original character
            }
        }

        return newStr;
    }
};
// time complexity: o(n)
// space complexity: o(1)