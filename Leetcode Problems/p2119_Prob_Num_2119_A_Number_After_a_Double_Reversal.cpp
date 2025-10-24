class Solution {
public:
    bool isSameAfterReversals(int num) 
    {
        // logic is that double no. reverse will give same no. (unless there are trailing zeroes in the end) so we will not do two times reverse
        
        // edge case given in ques
        if (num==0)
        {
            return true;
        }

        int temp=num;   // taking temp equal to num

        // removing all trailing zeroes
        while(temp%10==0)
        {
            temp=temp/10;
        }

        // if found equal then true
        if (temp==num)
        {
            return true;
        }

        return false;
    }
};
// time complexity: o( log base 10 (num))
// space complexity: o(1)