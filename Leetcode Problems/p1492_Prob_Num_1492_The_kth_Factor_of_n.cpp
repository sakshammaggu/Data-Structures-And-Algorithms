class Solution {
public:
    int kthFactor(int n, int k) 
    {
        if (n == 1 && k == 1) 
        {
            return 1;
        }

        int count = 0;
        for (int i = 1; i <= n; i++) 
        {
            // Check if i is a factor of n
            if (n % i == 0)
            {
                count++;
                if (count == k) 
                {
                    return i;
                }
            }
        }

        // If k is greater than the number of factors, return -1
        return -1;
    }
};
// time complexity: o(n)
// space complexity: o(1)