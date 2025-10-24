class Solution {
public:
    int maxCoins(vector<int>& piles) 
    {
        /*
            logic that we will choose triplet in such a way that 
            alice will get highest and i will get second highest 
            and bob will get as min as possible.
        */

        sort(piles.begin(), piles.end());   // sorting it

        int score=0;

        int i=0, j=piles.size()-2;

        while (i<j)
        {
            score+=piles[j];    // taking always second highest no. from the triplet
            i++;
            j-=2;
        }

        return score;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(1)