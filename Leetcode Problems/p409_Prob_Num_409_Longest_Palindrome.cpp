class Solution {
public:
    int longestPalindrome(string s) 
    {
        if (s.length()==2)
        {
            if (s[0]==s[1])
                return 2;
            else
                return 1;
        }
        
        // counting freq
        map<char, int> freq;
        for (int i=0; i<s.length(); i++)
            freq[s[i]]++;

        int ans=0;

        bool hasOddFreq=false;

        for (auto x:freq)
        {
            // taking all even freq
            if (x.second%2==0)
                ans+=x.second;

            // extracting even no. just before odd. Say if freq=7, extracting 6
            if (x.second%2!=0)
            {
                ans+=(x.second/2)*2;
                hasOddFreq=true;
            }
                
        }

        if (hasOddFreq)
            ans++;

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)