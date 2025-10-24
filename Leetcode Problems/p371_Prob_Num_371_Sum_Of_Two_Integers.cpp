class Solution {
public:
    int getSum(int a, int b) 
    {
        int ans=a;

        // b>0 then incremeting a till i has a value of b
        if (b>0)
        {
            for (int i=1; i<=b; i++)
            {
                ans++;
            }

            return ans;
        }
        
        // if b<0 then decremeting a till i has a value of b
        for (int i=-1; i>=b; i--)
        {
            ans--;
        }

        return ans;
    }
};
// time complexity: o(n);
// space complexity: o(1);