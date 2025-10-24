class Solution {
public:
    int appendCharacters(string s, string t) 
    {
        int sIndex=0, tIndex=0;
        
        while (sIndex<s.length() && tIndex<t.length())
        {
            // moving both indexes till the characters are matching
            if (s[sIndex]==t[tIndex])
                tIndex++;

            sIndex++;
        }

        int ans=t.length()-tIndex;
        return ans;
    }
};
// time complexity: O(n+m)
// space complexity: O(1)