class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) 
    {
        vector<int> v;

        for (int i=0; i<queries.size(); i++)
        {
            int cx=queries[i][0];
            int cy=queries[i][1];
            int r=queries[i][2];

            int cnt=0;

            for (int j=0; j<points.size(); j++)
            {
                int x=points[j][0];
                int y=points[j][1];

                int disSquared=pow((cx-x), 2)+pow((cy-y), 2);

                // if distance is less than equal to the radius then that point is inside the circle
                if (disSquared<=pow(r, 2))
                    cnt++;
            }

            v.push_back(cnt);
        }

        return v;
    }
};
// time complexity: O(m*n)
// space complexity: O(n)