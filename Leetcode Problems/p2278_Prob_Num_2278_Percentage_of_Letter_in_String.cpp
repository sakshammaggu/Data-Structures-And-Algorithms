class Solution {
private:
    void countLetterFrequency(string s, char letter, int &ans)
    {
        // counting frequency of letter in the string
        for (int i=0; i<s.length(); i++)
        {
            if (s[i]==letter)
            {
                ans++;
            }
        }
    }
public:
    int percentageLetter(string s, char letter) 
    {
        int countLetter=0;
        countLetterFrequency(s, letter, countLetter);

        int percentage=(countLetter*100/s.length());    // finding percentage

        return percentage;
    }
};
// time complexity: o(n)
// space complexity: o(1)