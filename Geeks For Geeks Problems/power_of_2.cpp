class Solution{
    public:
    // Function to check if given number n is a power of two.
    bool isPowerofTwo(long long n)
    {
        
        int i=0;
        while (pow(2, i)<=n)
        {
            if (pow(2, i)==n)
            {
                return true;
            }
            i++;
        }
        return false;
    }
};