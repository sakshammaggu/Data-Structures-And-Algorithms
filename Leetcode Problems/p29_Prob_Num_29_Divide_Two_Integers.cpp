class Solution {
private:
    long long solve(long long dividend, long long divisor)
    {
        long long ans = 0;
        while (dividend >= divisor)
        {
            dividend -= divisor;
            ans++;
        }
        
        return ans;
    }
public:
    int divide(int dividend, int divisor) 
    {
        if (dividend == 0 || abs((long long)dividend) < abs((long long)divisor))
            return 0;

        if (divisor == 1)
            return dividend;

        if (divisor == -1) {
            if (dividend == INT_MIN)
                return INT_MAX;  // prevent overflow
            return -dividend;
        }

        if (dividend==divisor)
            return 1;

        // dividend > 0 && divisor > 0 ===> + & +
        if (dividend > 0 && divisor > 0)
        {
            divisor=(long long)divisor;
            long long tempDividend = (long long)dividend;
            long long ans=solve(tempDividend, divisor);
            return (int)ans;
        }
        
        // dividend < 0 && divisor > 0 ===> - & +
        if (dividend < 0 && divisor > 0)
        {
            divisor=(long long)divisor;
            long long tempDividend = -(long long)dividend;
            long long ans = solve(tempDividend, divisor);
            return (int)(-ans);
        }

        // dividend > 0 && divisor < 0 ===> + & -
        else if (dividend > 0 && divisor < 0)
        {
            divisor = -(long long)divisor;
            long long tempDividend = (long long)dividend;
            long long ans = solve(tempDividend, divisor);
            return (int)(-ans);
        }

        // dividend < 0 && divisor < 0 ===> - & -
        divisor = -(long long)divisor;
        long long tempDividend = -(long long)dividend;
        long long ans = solve(tempDividend, divisor);
        return (int)ans;
    }
};
// time complexity: O(dividend/divisor)
// space complexity: O(1)