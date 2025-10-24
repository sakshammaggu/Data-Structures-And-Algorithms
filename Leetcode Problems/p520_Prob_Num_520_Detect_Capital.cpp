class Solution {
private:
    // function that will check if all the letters in string are all capital
    bool isAllCapital(string word)
    {
        for (int i=0; i<word.length(); i++)
        {
            // if any letter occurs in this ascii value then its the small letter
            if ((int)word[i]>=97 && (int)word[i]<=122)
            {
                return false;
            }
        }

        return true;
    }

    // function that will check if all the letters in string are all small
    bool isAllSmall(string word)
    {
        for (int i=0; i<word.length(); i++)
        {
            // if any letter occurs in this ascii value then its the capital letter
            if ((int)word[i]>=65 && (int)word[i]<=90)
            {
                return false;
            }
        }

        return true;
    }

    // function that will check if character is capital or not
    bool isCapital(char ch)
    {
        if ((int)ch>=65 && (int)ch<=90)
        {
            return true;
        }

        return false;
    }

    // function that will check if first letter is capital and rest are small
    bool isFirstLetterCapitalRestSmall(string word)
    {
        // making new string of all letters after the first letter
        string smallWord="";
        for (int i=1; i<word.length(); i++)
        {
            smallWord.push_back(word[i]);
        }

        // checking if the first letter is capital and rest are small
        if (isCapital(word[0]) && isAllSmall(smallWord))
        {
            return true;
        }

        return false;
    }
public:
    bool detectCapitalUse(string word) 
    {
        // if any of them is true then returning true
        if (isAllCapital(word) || isAllSmall(word) || isFirstLetterCapitalRestSmall(word))
        {
            return true;
        }

        return false;
    }
};
// time complexity: o(n)
// space complexity: o(1)