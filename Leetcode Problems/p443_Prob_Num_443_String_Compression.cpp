class Solution {
public:
    int compress(vector<char>& chars) 
    {
        /*
            (j-i) will be the no. of consective occurences of a character
        */
        int n=chars.size();

        int i=0; 

        while (i<n)
        {
            int j=i;

            while (j<n && chars[j]==chars[i])
                j++;

            chars.push_back(chars[i]);

            if (j-i>1)
            {
                string countChar=to_string(j-i);
                for (char c:countChar)
                    chars.push_back(c);
            }

            i=j;
        }

        chars.erase(chars.begin(), chars.begin()+n);

        return chars.size();
    }
};
// time complexity: O(n)
// space complexity: O(1)