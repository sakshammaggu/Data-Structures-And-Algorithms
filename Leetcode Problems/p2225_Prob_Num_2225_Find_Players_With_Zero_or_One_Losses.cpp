class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) 
    {
        map<int, bool> winner;
        map<int, int> lossCount;

        // initially marking true for winners and false for loosers for each match and counting total loss matches
        for (int i=0; i<matches.size(); i++)
        {
            int n1=matches[i][0];
            int n2=matches[i][1];

            winner[n1] = true;
            winner[n2] = true;
            
            lossCount[n2]++;
        }

        vector<vector<int>> ans;

        vector<int> loss;
        for (auto j:lossCount)
        {
            // if lossCount>0 then erasing it from winner map
            if (j.second>0)
            {
                winner.erase(j.first);
            }

            if (j.second==1)
            {
                loss.push_back(j.first);
            }
        }

        vector<int> win;
        for (auto i:winner)
        {
            win.push_back(i.first);
        }

        ans.push_back(win);
        ans.push_back(loss);

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)