class Solution {
public:
    string truncateSentence(string s, int k) 
    {
        string truncatedSentence="";

        int cnt=0;
        int i=0;

        // pushing parts of sentences till i is in range and we get the count of empty spaces equals to k
        while (cnt<k && i<=s.length())
        {
            if (s[i]==' ')
            {
                cnt++;
            }

            truncatedSentence+=s[i];
            i++;
        }

        truncatedSentence.pop_back();

        return truncatedSentence;
    }
};
// time complexity: O(n)
// space complexity: O(1)