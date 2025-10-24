class Solution {
private:
    bool solve(int n)
    {
        // if n==0 then alice can't win
        if (n==0)
        {
            return false;
        }

        // if n==1 then alice will win
        if (n==1)
        {
            return true;
        }

        int x=n/2;

        return solve(n-x);
    }
public:
    bool divisorGame(int n) 
    {
        // if n is odd and it's given that at last alice will start, then at last alice will not have any more moves
        if (n%2!=0)
        {
            return false;
        }

        int ans=solve(n);
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)