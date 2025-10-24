class Solution {
public:
    int hammingWeight(uint32_t n) 
    {
        int count=0;
        
        for(int i=0; n>0; i++)    
        {   
            // finding remainder
            int num=n%2;  
            
            // checking remainder if 1
            if (num==1)
            {
                count++;
            }
            
            n=n/2;  
        }    
        
        return count;
    }
};
// time complexity: o(log2(n))
// space complexity: o(1)