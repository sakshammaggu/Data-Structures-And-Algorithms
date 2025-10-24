class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) 
    {
        /*
            sum (tGas) >= sum (tCost)
        */

        int tGas=0, tCost=0, currGas=0, sPoint=0;

        for (int i=0; i<gas.size(); i++)
        {
            tGas+=gas[i];
            tCost+=cost[i];

            currGas+=gas[i]-cost[i];

            if (currGas<0)
            {
                sPoint=i+1; // continuing with next index
                currGas=0;  // resetting currGas value
            }
        }

        if (tGas<tCost)
            return -1;

        return sPoint;
    }
};
// time complexity: O(n)
// space complexity: O(1)