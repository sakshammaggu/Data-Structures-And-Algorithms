class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) 
    {
        // if length is 0 then our ans will be newInterval only
        if (intervals.size()==0)
        {
            vector<vector<int>> ans;
            ans.push_back(newInterval);
            return ans;
        }

        vector<vector<int>> ans;

        int index=0;

        // pushing all intervals till we get overlapping intervals
        while (index<intervals.size() && intervals[index][1]<newInterval[0])
        {
            ans.push_back(intervals[index]);
            index++;
        }
        
        // merging all overlapping intervals into one interval
        while (index<intervals.size() && intervals[index][0]<=newInterval[1])
        {
            newInterval[0]=(min(intervals[index][0], newInterval[0]));
            newInterval[1]=(max(intervals[index][1], newInterval[1]));
            index++;
        }

        ans.push_back(newInterval);

        // pushing rest of the intervals
        for (int i=index; i<intervals.size(); i++)
            ans.push_back(intervals[i]);

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)