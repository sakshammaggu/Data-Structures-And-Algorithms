class Solution {
private:
    int solve(vector<vector<string>>& items, int row, int col, string& ruleValue)
    {
        int count=0;

        // iterating through items and checking only elements on where col is set
        for (int i=0; i<row; i++)
        {
            if (items[i][col]==ruleValue)
            {
                count++;
            }
        }

        return count;
    }
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) 
    {
        int row=items.size();   // finding no. of rows
        int col;    // declaring col and we will set col only to that either 0, 1, or 2 depending upon ruleKey

        // if ruleKey is "type"
        if (ruleKey=="type")
        {
            col=0;
        }

        // if ruleKey is "color"
        else if (ruleKey=="color")
        {
            col=1;
        }

        // if ruleKey is "name"
        else
        {
            col=2;
        }

        int ans=solve(items, row, col, ruleValue);
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(1)