class Solution {
public:
    int findWinningPlayer(vector<int>& skills, int k) 
    {
        // If k is greater than or equal to the number of players,
        // the player with the highest skill will eventually win
        if (k>=skills.size())
            return max_element(skills.begin(), skills.end())-skills.begin();

        deque<int> dq;
        for (int i=0; i<skills.size(); i++)
            dq.push_back(i);

        map<int, int> winFreq;

        while (true)
        {
            int f1=dq.front();
            dq.pop_front();
            int f2=dq.front();
            dq.pop_front();

            if (skills[f1]>skills[f2])
            {
                winFreq[f1]++;
                if (winFreq[f1]==k)
                    return f1;
                dq.push_front(f1);
                dq.push_back(f2);
            }
            else
            {
                winFreq[f2]++;
                if (winFreq[f2]==k)
                    return f2;
                dq.push_front(f2);
                dq.push_back(f1);
            }
        }

        return -1;
    }
};
// time complexity: O(n)
// space complexity: O(n)