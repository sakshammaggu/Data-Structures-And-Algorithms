class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end());

        vector<int> prev=points[0];
        int cnt=points.size();

        for (int i=1; i<points.size(); i++) {
            vector<int> curr=points[i];
            if (curr[0]<=prev[1]) {
                cnt-=1;
                prev={curr[0], min(curr[1], prev[1])};
            } else {
                prev=curr;
            }
        }

        return cnt;
    }
};
// time complexity: O(n*log (n))
// space complexity: O(n)