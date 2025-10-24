class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) 
    {
        vector<bool> result;    // vector which will store the bool result

        // loop till size of candies
        for (int i=0; i<candies.size(); i++)
        {
            int maxi=*max_element(candies.begin(), candies.end());  // intially finding maximum element in the vector

            candies[i]+=extraCandies;   // incrementing the element in candies vector

            // if its greater than or equal to maxi then pushing true
            if (candies[i]>=maxi)
            {
                result.push_back(true);
            }

            // else pushing true
            else
            {
                result.push_back(false);
            }

            candies[i]-=extraCandies;   // decrementing the element in candies vector

        }

        return result;
    }
};
// time complexity: o(n)
// space complexity: o(n)