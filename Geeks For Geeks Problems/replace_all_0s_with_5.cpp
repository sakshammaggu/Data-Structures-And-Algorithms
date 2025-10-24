class Solution{
  public:
    /*you are required to complete this method*/
    int convertFive(int n)
    {
        // declaring stack to store each remainder
        stack<int> s;
        
        while (n>0)
        {
            // calculating remainder
            int rem=n%10;
            
            // if remainder != 0
            if (rem!=0)
            {
                s.push(rem);    // pushing into s
                n-=rem;         // updating n
                n/=10;          // updating n
            }
            
            // if remainder = 0 , that means the digit in n is 0 then adding 5
            else
            {
                n+=5;
            }
        }
        
        // updating n till stack gets emptied
        while (!s.empty())
        {
            n*=10;
            n+=s.top();
            s.pop();
        }
        
        return n;
    }
};
// time complexity: o(n)
// space complexity: o(n)