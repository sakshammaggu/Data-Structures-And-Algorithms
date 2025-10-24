class Solution {
public:
    int xorOperation(int n, int start) 
    {
        int xorValue=0;

        for (int i=0; i<n; i++)
        {
            xorValue^=(start)+(2*i);
        }

        return xorValue;
    }
};
// time complexity: O(n)
// space complexity: O(1)