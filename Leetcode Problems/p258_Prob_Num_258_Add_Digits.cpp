class Solution {
private:
    void solve(int n, int& ans)
    {
        // base case i.e if it is the single digit
        if (n/10==0)
        {
            ans=n;
            return;
        }

        int temp=n; // taking temp equal to n
        int newNum=0;   // making a new number which is the addition of the digits of the prev no.

        // loop till temp>0
        while (temp>0)
        {
            int rem=temp%10;    // finding digit
            newNum+=rem;    // adding digits
            temp-=rem;  // updating temp
            temp/=10;
        }

        solve(newNum, ans); // recursive call with the new no. which is the addition of the digits
    }
public:
    int addDigits(int num) 
    {
        int ans;
        solve(num, ans);
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)