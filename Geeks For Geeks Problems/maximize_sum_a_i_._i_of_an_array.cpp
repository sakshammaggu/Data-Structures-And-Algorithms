class Solution{
    public:
    int Maximize(int a[],int n)
    {
        sort(a, a+n);
        
        long long sum=0;
        
        for (int i = 0; i < n; i++) 
        {
            sum += (long long)a[i] * i; // Cast 'a[i]' to 'long long' before multiplication
            sum %= 1000000007; // Modulo inside the loop to avoid overflow
        }
        
        return (int)sum;
    }
};
// time complexity: o(n log(n))
// space complexity: o(1)