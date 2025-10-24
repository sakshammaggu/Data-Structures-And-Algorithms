class Solution {
private:
    // function that will count the frequency of each char
    void count_of_char(map<char, int> &m, string s)
    {
        for (int i=0; i<s.length(); i++)
        {
            m[s[i]]++;
        }
    }
public:
    int firstUniqChar(string s) 
    {
        map<char, int> m;
        count_of_char(m, s);

        int min_index=INT_MAX;
        for (auto &x:m)
        {
            // if its frequency is equal to 1 then taking min_index
            if (x.second==1)
            {
                min_index=min(min_index, (int)s.find(x.first));
            }
        }

        if (min_index==INT_MAX)
        {
            return -1;
        }
        
        return min_index;
    }
};
// time complexity: o(n)
// space complexity: o(n)