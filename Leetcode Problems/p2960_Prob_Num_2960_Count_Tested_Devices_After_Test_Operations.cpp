class Solution {
public:
    int countTestedDevices(vector<int>& batteryPercentages) 
    {
        int count=0;

        for (int i=0; i<batteryPercentages.size(); i++)
        {
            // it is posible to coun tested devices if current battery percentage is greater than the count
            if (batteryPercentages[i]>count)
            {
                count++;
            }
        }

        return count;
    }
};
// time complexity: O(n)
// space complexity: O(1)