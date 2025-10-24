class Solution {
public:
    string restoreString(string s, vector<int>& indices) 
    {
        // pushing the string at corresponding indices[i]
        vector<char> v(indices.size());
        for (int i=0; i<indices.size(); i++)
        {
            v[indices[i]]=s[i];
        }

        // pushing char from vector to string
        string ans="";
        for (int i=0; i<v.size(); i++)
        {
            ans.push_back(v[i]);
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)