class Solution {
public:
    int distributeCandies(vector<int>& candyType) 
    {
        int n=candyType.size()/2;   // finding n/2 so that she can eat candies that much only

        unordered_set<int> s;

        for (int i=0; i<candyType.size(); i++)
        {
            s.insert(candyType[i]);
        }

        int countCandyType=s.size();    

        return min(countCandyType, n);  // because atmost she can at n/2 candies
    }
};
// time complexity: o(n)
// space compleixty: o(n)