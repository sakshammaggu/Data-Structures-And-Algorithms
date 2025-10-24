class Solution {
public:
    string toLowerCase(string s) 
    {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        return s;
    }
};
// time complexity: O(n)
// space complexity: O(1)