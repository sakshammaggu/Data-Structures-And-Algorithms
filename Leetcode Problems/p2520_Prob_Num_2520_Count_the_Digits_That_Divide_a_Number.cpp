class Solution {
public:
    int countDigits(int num) 
    {
        int temp=num;

        int ans=0;

        while (temp>0)
        {
            int rem=temp%10;

            if (num%rem==0)
            {
                ans++;
            }

            temp-=rem;
            temp/=10;
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)