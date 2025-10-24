class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& logs) 
    {
        if (logs.empty()) 
        {
            return -1; // Handle empty input case appropriately
        }

        vector<vector<int>> id_with_time_diff;  

        id_with_time_diff.push_back(logs[0]);   // pushing first element of logs as its remain unchanged

        // pushing the updated vector by taking the diff of the task taken time
        for (int i=1; i<logs.size(); i++)
        {
            vector<int> v={logs[i][0], (logs[i][1]-logs[i-1][1])};
            id_with_time_diff.push_back(v);
        }

        // updating our ans if its the maximum
        int maxi=INT_MIN;
        int ans;
        for (int i=0; i<id_with_time_diff.size(); i++)
        {
            if (id_with_time_diff[i][1]>maxi)
            {
                maxi=id_with_time_diff[i][1];
                ans=id_with_time_diff[i][0];
            }
            else if (id_with_time_diff[i][1]==maxi)
            {
                if (ans>id_with_time_diff[i][0])
                {
                    ans=id_with_time_diff[i][0];
                }
            }
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)