class Solution {
public:
    string removeTrailingZeros(string num) 
    {
        // loop till the length of string
        for(int i=num.length()-1; i>=0; i--)
        {
            // popping out trailing zeroes
            if (num[i]=='0')
            {
                num.pop_back();
            }

            // when we found another character that means trailing zeroes has been ended, therefore break
            else
            {
                break;
            }
        }

        return num;
    }
};
// time complexity: o(n)
// space complexity: o(1)