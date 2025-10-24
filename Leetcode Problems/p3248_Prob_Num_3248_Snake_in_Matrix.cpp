class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) 
    {
        vector<vector<int>> v(n, vector<int> (n));

        for (int i=0; i<n; i++)
            for (int j=0; j<n; j++)
                v[i][j]=(i*n)+j;

        int ansI=0, ansJ=0;
        
        for (int i=0; i<commands.size(); i++)
        {
            if (commands[i]=="RIGHT")
                ansJ++;
            else if (commands[i]=="DOWN")
                ansI++;
            else if (commands[i]=="LEFT")
                ansJ--;
            else
                ansI--;
        }

        return v[ansI][ansJ];
    }
};
// time complexity: o(n^2)
// space complexity: o(n^2)