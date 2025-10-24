class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) 
    {
        // int => group size, vector<int> => vector consisting of persons
        unordered_map<int, vector<int>> m;

        vector<vector<int>> ans;    // declaring ans

        // traversing through groupSize vector
        for (int i=0; i<groupSizes.size(); i++)
        {
            vector<int> v=m[groupSizes[i]]; // accessing vector at key in map

            // if the corresponding vector to respective key gets fulled till size then 
            if (v.size()==groupSizes[i])
            {
                ans.push_back(m[groupSizes[i]]);   // pushing that vector into our ans
                m[groupSizes[i]]={};    // empty the vector corresponding to key
            }

            m[groupSizes[i]].push_back(i);  //pushing person i in the vector of size groupSize[i] 
        }

        // pushing remaining vectors of map in our ans
        for (auto x:m)
        {
            if (!x.second.empty())
            {
                ans.push_back(x.second);
            }
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)