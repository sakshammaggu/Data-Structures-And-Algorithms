class Solution {
private:
    int calculateGCD(int a, int b)
    {
        if (a == 0)
        {
            return b;
        }
            
        if (b == 0)
        {
            return a;
        }
    
        // Base case
        if (a == b)
        {
            return a;
        }
        
        // a is greater
        if (a > b)
        {
            return gcd(a - b, b);
        }
            
        return gcd(a, b - a);
    }
public:
    int findGCD(vector<int>& nums) 
    {
        int mini=*min_element(nums.begin(), nums.end());
        int maxi=*max_element(nums.begin(), nums.end());

        int gcd=calculateGCD(mini, maxi);

        return gcd;
    }
};
// time complexity: o(n)
// space complexity: o(1)