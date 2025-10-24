class Solution {
private:
    // checking is character is vowel or not
    bool isVowel(char c)
    {
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u')
        {
            return true;
        }

        return false;
    }
public:
    int vowelStrings(vector<string>& words, int left, int right) 
    {
        int count=0;
        for (int i=left; i<=right; i++)
        {
            string s=words[i];  // taking each string in the range

            // checking if its first and last char is vowel or not to make it a vowel string
            if (isVowel(s[0]) && isVowel(s[s.length()-1]))
            {
                count++;
            }
        }

        return count;
    }
};
// time complexity: o(right-left+1)
// space complexity: o(1)