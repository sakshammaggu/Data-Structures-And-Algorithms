class Solution {
private:
    int getProduct(int num)
    {
        int ans=1;

        while (num>0)
        {
            int rem=num%10;
            ans*=rem;
            num-=rem;
            num/=10;
        }

        return ans;
    }

    int getSum(int num)
    {
        int ans=0;

        while (num>0)
        {
            int rem=num%10;
            ans+=rem;
            num-=rem;
            num/=10;
        }

        return ans;
    }
public:
    int subtractProductAndSum(int n) 
    {
        int product=getProduct(n);
        int sum=getSum(n);

        return product-sum;
    }
};
// time complexity: O(n)
// space complexity: O(1)