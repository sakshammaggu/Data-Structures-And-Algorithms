class Solution {
private:
    // function that will make string from the vector elements
    void make_string_from_vector(vector<string>& v, int size, string &str)
    {
        for (int i=0; i<size; i++)
        {
            str+=v[i];
        }
    }
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) 
    {
        string str1="", str2="";
        make_string_from_vector(word1, word1.size(), str1); // making string str1
        make_string_from_vector(word2, word2.size(), str2); // making string str2

        // if equal then true
        if (str1==str2)
        {
            return true;
        }
        
        return false;
    }
};
// time complexity: o(n)
// space complexity: o(1)