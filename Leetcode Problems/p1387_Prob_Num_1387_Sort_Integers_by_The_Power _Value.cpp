class Solution {
private:
    int getPower(int n)
    {
        // base case
        if (n==1)
        {
            return n;
        }

        // if even
        if (n%2==0)
        {
            return getPower(n/2)+1;
        }
        
        // if odd
        else
        {
            return getPower(3*n+1)+1;
        }
    }
public:
    int getKth(int lo, int hi, int k) 
    {
        vector<pair<int, int>> powerToInteger;

        // finding out power of ach integer
        for (int i=lo; i<=hi; i++)
        {
            int power=getPower(i);
            powerToInteger.push_back({power, i});
        }

        sort(powerToInteger.begin(), powerToInteger.end());
        
        return powerToInteger[k-1].second;
    }
};
// time complexity: O((k+1) * log(k+1))
// space complexity: O(k+1)