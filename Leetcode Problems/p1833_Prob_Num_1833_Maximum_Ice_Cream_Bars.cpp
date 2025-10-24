class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) 
    {
        int maxi=*max_element(costs.begin(), costs.end());  // finding max element
        vector<int> count(maxi+1, 0);   // making count vector of size maxi+1

        // counting frequency
        for (int i=0; i<costs.size(); i++)
        {
            count[costs[i]]++;
        }

        int countIceCream=0;    // our ans
        for (int i=1; i<count.size(); i++)
        {
            // the cost of coin which is index of count vector is less than equal to total no. of coins we have
            if (i<=coins)
            {
                int numIceCreams = min(count[i], coins / i); // Determine how many ice creams of cost i can be bought
                countIceCream += numIceCreams;
                coins -= (i * numIceCreams); // Update remaining coins
            }
            else
            {
                break;
            }
        }

        return countIceCream;
    }
};
// time complexity: O(n)
// space complexity: O(n)