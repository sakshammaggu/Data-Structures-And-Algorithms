class Solution {
private:
    // function that created mapping of element with its position
    void elementToIndex(vector<int>& score, map<int, int>& m)
    {
        for (int i=0; i<score.size(); i++)
        {
            m[score[i]]=i;
        }
    }
public:
    vector<string> findRelativeRanks(vector<int>& score) 
    {
        vector<string> ans(score.size());

        int rank=0; // checking rank

        map<int, int> m;
        elementToIndex(score, m);

        sort(score.begin(), score.end(), greater<int>());   // sorting in decreasing order

        for (int i=0; i<score.size(); i++)
        {
            rank++; // incrementing rank

            // if first place 
            if (rank==1)
            {
                ans[m[score[i]]]="Gold Medal";
            }

            // if second place 
            else if (rank==2)
            {
                ans[m[score[i]]]="Silver Medal";
            }

            // if third place 
            else if (rank==3)
            {
                ans[m[score[i]]]="Bronze Medal";
            }

            // else
            else
            {
                ans[m[score[i]]]=to_string(rank);
            }
        }

        return ans;
    }
};
// time complexity: o(n log(n))
// space complexity: o(n)