class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) 
    {
        // used space optimization in DP

        int n=cost.size();

        /*
            // base case
            if (n==1)
            {
                return 1;
            }

            if (n==0)
            {
                return 0;
            }
        */

        // step 1
        int prev1=cost[1];
        int prev2=cost[0];

        // step 2
        for (int i=2; i<n; i++)
        {
            int curr=cost[i]+min(prev1, prev2); // found out through the top down and bottom up approach
            prev2=prev1;
            prev1=curr;
        }

        return min(prev1, prev2);  
    }
};
// time complexity: O(n)
// space complexity: O(1)