/*
The structure of petrolPump is 
struct petrolPump
{
    int petrol;
    int distance;
};*/

/*You are required to complete this method*/
class Solution{
  public:
  
    //Function to find starting point where the truck can start to get through
    //the complete circle without exhausting its petrol in between.
    int tour(petrolPump p[],int n)
    {
       // variable that will store the deficiency of petrol that will be there on a route
        int deficiency=0;
    
        // variable that will store location where we will start
        int start=0;
    
        // variable that will store the balance petrol we have after covering one petrol pump
        int balance=0;
    
        // iterating till last element of array
        for (int i=0; i<n; i++)
        {
            // firstly calculating balance
            balance+=p[i].petrol-p[i].distance;
    
            // if balance comes out to be -ve
            if (balance<0)
            {
                // updating deficiency
                deficiency+=balance;
    
                // updating start
                start=i+1;
    
                // updating balance
                balance=0;
            }
        }
    
        // covering rest of the area where balance was last -ve
        if (balance+deficiency>=0)
        {
            return start;
        }
    
        return -1;
    }
};
// time complexity: o(n)
// space complexity: o(1)