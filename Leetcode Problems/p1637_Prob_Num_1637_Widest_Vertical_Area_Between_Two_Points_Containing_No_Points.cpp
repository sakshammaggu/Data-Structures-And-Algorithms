class Solution {
private:
    // comparator used to sort points vector based on 0th index
    static bool compare(const vector<int> &p1, const vector<int> &p2)
    {
        return p1[0]<p2[0];
    }
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) 
    {
        sort(points.begin(), points.end(), compare);    // sort points vector based on 0th index

        int maxWidth=INT_MIN;   // declaring our width as min

        for (int i=1; i<points.size(); i++)
        {
            maxWidth=max(maxWidth, (points[i][0]-points[i-1][0]));  // updating our width which is the difference of the two x-coordinates
        }

        return maxWidth;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(1)