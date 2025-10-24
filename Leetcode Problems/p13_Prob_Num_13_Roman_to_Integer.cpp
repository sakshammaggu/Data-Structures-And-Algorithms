class Solution {
public:
    int romanToInt(string s) 
    {
        // storing {symbol, value} for some romans
        unordered_map<char, int> m;
        m.insert({'I', 1});
        m.insert({'V', 5});
        m.insert({'X', 10});
        m.insert({'L', 50});
        m.insert({'C', 100});
        m.insert({'D', 500});
        m.insert({'M', 1000});

        int ans=0, last=-1;
        for (int i=s.length()-1; i>=0; i--)
        {
            // if current roman value is greater than eqaul tothe last roman visited then add
            if (m[s[i]]>=last)
                ans+=m[s[i]];
            // if current roman value is less than the last roman visited then sub
            else
                ans-=m[s[i]];
            
            last=m[s[i]];
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)