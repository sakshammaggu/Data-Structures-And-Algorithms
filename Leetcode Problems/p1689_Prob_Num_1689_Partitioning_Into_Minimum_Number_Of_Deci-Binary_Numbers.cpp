class Solution {
public:
    int minPartitions(string n) 
    {
        //  if the input was only one digit. Then you need to add up as many ones as the value of this digit.
        
        int ans=INT_MIN;

        for (int i=0; i<n.length(); i++)
        {
            int temp=n[i]-'0';
            ans=max(ans, temp); // answer is equal to the max digit in the string
        }
        
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)