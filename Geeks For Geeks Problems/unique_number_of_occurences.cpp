class Solution
{
    public:
    bool isFrequencyUnique(int n, int arr[])
    {
        // declaring map to store frequencies corresponding to distinct elements in arr
        map<int, int> m1;
        for(int i=0; i<n; i++)
        {
            m1[arr[i]]++;
        }
        
        // declaring map m2 to store count of all frequencies
        map<int, int> m2;
        for(auto i:m1)
        {
            m2[i.second]++;
        }
        
        // declaring vector to store all count of all frequencies
        vector<int> v;
        
        for (auto j:m2)
        {
            v.push_back(j.second);
        }
        
        for (int i=0; i<v.size(); i++)
        {
            // if count>1 then its not distinct
            if (v[i]>1)
            {
                return false;
            }
        }
        
        return true;
    }
};
// time complexity: o(n)
// space complexity: o(n)