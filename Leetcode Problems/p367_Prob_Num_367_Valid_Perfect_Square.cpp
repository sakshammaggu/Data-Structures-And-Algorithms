class Solution {
public:
    bool isPerfectSquare(int num) 
    {
        long long int i=1;
        long long int val=0;
        while (val<num)
        {
            if ((i*i)==num)
            {
                return true;
            }
            val=i*i;
            i++;
        }
        return false;
    }
};