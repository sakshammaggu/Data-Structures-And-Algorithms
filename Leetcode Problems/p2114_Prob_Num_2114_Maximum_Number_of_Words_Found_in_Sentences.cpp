class Solution {
public:
    int mostWordsFound(vector<string>& sentences) 
    {
        int maxWords=INT_MIN;   // taking max words count intially as int_min

        // traversing through each string in the arr and counting no. of space in between words
        for (int i=0; i<sentences.size(); i++)
        {
            string s=sentences[i];
            int cnt=0;
            for (int j=0; j<s.length(); j++)
            {
                if (s[j]==' ')
                {
                    cnt++;
                }
            }
            cnt+=1; // because total no. of words in string is whitespaces+1
            maxWords=max(maxWords, cnt);
        }

        return maxWords;
    }
};
// time complexity: O(n^2)
// space complexity: O(1)