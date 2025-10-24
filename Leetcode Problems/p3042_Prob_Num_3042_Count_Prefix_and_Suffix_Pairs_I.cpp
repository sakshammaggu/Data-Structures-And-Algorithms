class Solution {
private:
    bool solve(string s1, string s2)
    {
        if (s1.length()>s2.length())
            return false;

        int j=0;
        // checking for prefix
        for (int i=0; i<s1.length(); i++)
        {
            if (s1[i]!=s2[j])
                return false;

            j++;
        }

        // checking for suffix
        int k=s2.length()-1;
        for (int i=s1.length()-1; i>=0; i--)
        {
            if (s1[i]!=s2[k])
                return false;

            k--;
        }

        return true;
    }
public:
    int countPrefixSuffixPairs(vector<string>& words) 
    {
        int ans=0;

        for (int i=0; i<words.size()-1; i++)
        {
            for (int j=i+1; j<words.size(); j++)
            {
                bool isPrefixSuffix=solve(words[i], words[j]);

                if (isPrefixSuffix)
                    ans++;
            }
        }

        return ans;
    }
};
// time complexity: O(n^3)
// space complexity: O(1)