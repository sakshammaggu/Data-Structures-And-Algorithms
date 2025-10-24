class Solution {
public:
    int numberOfChild(int n, int k) 
    {
        bool leftToRight=true;

        int temp=0;

        int index=0;

        while (temp!=k)
        {
            // changing direction
            if (index==n-1)
                leftToRight=false;
            // changing direction
            else if (index==0)
                leftToRight=true;

            if (leftToRight)
                index++;
            else
                index--;

            temp++;
        }
        
        return index;
    }
};
// time complexity: O(k)
// space complexity: O(1)