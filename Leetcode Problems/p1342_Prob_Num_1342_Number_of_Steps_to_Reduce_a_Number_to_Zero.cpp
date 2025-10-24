class Solution {
public:
    int numberOfSteps(int num) 
    {
        int steps=0;
        
        while (num!=0)
        {
            if (num%2==0)
            {
                num/=2;
            }
            else
            {
                num--;
            }
            steps++;
        }

        return steps;
    }
};
// time complexity: O(n)
// space complexity: O(1)