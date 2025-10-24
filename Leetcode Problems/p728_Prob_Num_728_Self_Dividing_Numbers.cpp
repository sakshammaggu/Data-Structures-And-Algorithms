class Solution {
private:
    bool selfDividing(int n)
    {
        int temp=n;

        while (temp>0)
        {
            int rem=temp%10;

            if (rem==0 || n%rem!=0)
                return false;

            temp-=rem;
            temp/=10;
        }

        return true;
    }
public:
    vector<int> selfDividingNumbers(int left, int right) 
    {
        vector<int> ans;

        for (int i=left; i<=right; i++)
        {
            int temp=i;

            bool selfDivide=selfDividing(temp);

            if (selfDivide)
            {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)