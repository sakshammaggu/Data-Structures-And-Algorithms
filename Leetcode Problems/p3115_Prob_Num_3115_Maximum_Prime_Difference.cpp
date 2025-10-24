class Solution {
private:
    bool isPrime(int n)
    {
        if (n <= 1) 
            return false; 
  
        // Check from 2 to square root of n 
        for (int i = 2; i <= sqrt(n); i++) 
        {
            if (n % i == 0) 
                return false; 
        }

        return true; 
    }
public:
    int maximumPrimeDifference(vector<int>& nums) 
    {
        vector<int> primes;

        for (int i=0; i<nums.size(); i++)
        {
            // pushing indexes of those which are prime no.
            if (isPrime(nums[i]))
                primes.push_back(i);
        }

        int ans=primes[primes.size()-1] - primes[0];

        return ans;
    }
};
// time complexity: O(n*sqrt(n))
// space complexity: O(n)