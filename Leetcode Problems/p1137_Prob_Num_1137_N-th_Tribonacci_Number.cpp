class Solution {
public:
    int tribonacci(int n) 
    {
        // used space optimization in DP

        // edge case
        if (n==0)
        {
            return 0;
        }

        int prev1=1;    // T2=1
        int prev2=1;    // T1=1
        int prev3=0;    // T0=0

        for (int i=3; i<=n; i++)
        {
            int curr=prev1+prev2+prev3; // because T(n)=T(n-3)+T(n-2)+T(n-1)

            // updating variables
            prev3=prev2;
            prev2=prev1;
            prev1=curr;
        }

        return prev1;
    }
};
// time complexity: O(n)
// space complexity: O(1)