class Solution {
private:
    void findDistanceFromOrigin(vector<vector<int>>& points, int &k, vector<pair<double, vector<int>>> &distance)
    {
        for(int i=0; i<points.size(); i++)
        {
            int x=points[i][0]; // x coordinate
            int y=points[i][1]; // y coordinate

            double dist=sqrt(pow(x, 2)  + pow(y, 2));   // finding distance

            distance.push_back({dist, points[i]});
        }
    }
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) 
    {
        if (points.size()==k)
        {
            return points;
        }

        vector<pair<double, vector<int>>> distance;   // storing distance to points in vector

        findDistanceFromOrigin(points, k, distance);

        sort(distance.begin(), distance.end());

        vector<vector<int>> ans;

        int j = 0;
        while(k>0)
        {
            ans.push_back(distance[j].second);
            j++;
            k--;
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)