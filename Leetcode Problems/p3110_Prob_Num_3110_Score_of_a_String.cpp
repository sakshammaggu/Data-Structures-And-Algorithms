class Solution {
public:
    int scoreOfString(string s) 
    {
        int sum=0;

        for (int i=0; i<s.length()-1; i++)
        {
            int t1=(int)s[i];
            int t2=(int)s[i+1];
            sum+=(abs(t2-t1));
        }

        return sum;
    }
};
// time complexity: O(n)
// space complexity: O(1)