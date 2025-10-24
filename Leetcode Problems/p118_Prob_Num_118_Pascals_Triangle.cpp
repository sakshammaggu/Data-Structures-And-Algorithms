class Solution {
public:
    vector<vector<int>> generate(int numRows) 
    {
        vector<vector<int>> ans;    // declaring ans vector

        // ans will always have {1}
        vector<int> v1={1};
        ans.push_back(v1);

        // if row value is 1 then only {1} is printed
        if (numRows==1)
        {
            return ans;
        }

        // if row value is 2 then only {1} and {1,1} are printed
        if (numRows==2)
        {
            vector<int> v={1, 1};
            ans.push_back(v);
            return ans;
        }

        // ans will always have {1, 1}
        vector<int> v2={1, 1};
        ans.push_back(v2);

        int count=2;

        // loo[ till we reached desired no. of rows]
        while (count<numRows)
        {
            vector<int> v=ans[ans.size()-1];    // taking last vector of ans vector

            vector<int> temp;   // making temp vector
            temp.push_back(1);  // intially pushing 1
            for (int i=0; i<v.size()-1; i++)
            {
                temp.push_back(v[i]+v[i+1]);    // then pushing sum of every continuous two elements
            }
            temp.push_back(1);  // again pushing 1

            ans.push_back(temp);

            count++;
        }

        return ans;
    }
};
// time complexity: o(row*n) [n size of vector in for loop]
// space complexity: o(row)