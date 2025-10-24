class Solution {
  public:
    int setBits(int N) 
    {
        int count=0;
        
        for(int i=0; N>0; i++)    
        {   
            // finding remainder
            int num=N%2;  
            
            // checking remainder if 1
            if (num==1)
            {
                count++;
            }
            
            N=N/2;  
        }    
        
        return count;
    }
};
// time complexity: o(log2(n))
// space complexity: o(1)