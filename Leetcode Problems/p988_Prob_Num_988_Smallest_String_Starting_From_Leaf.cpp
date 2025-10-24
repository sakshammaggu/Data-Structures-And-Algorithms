/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

// comparator to return smallest lexographic string
bool compareStrings(const string& str1, const string& str2) 
{
    return str1 < str2; // Using default lexicographical comparison
}

class Solution {
private:
    void intToChar(TreeNode* root, map<int, char> &asciiMap)
    {
        for (int i=0; i<=25; i++)
        {
            asciiMap[i]=(char)(i+97);
        }
    }

    void solve(TreeNode* root, string &temp, vector<string> &v, map<int, char> &m)
    {
        // base case
        if (root==NULL)
            return;

        temp.push_back(m[root->val]);   // making string

        solve(root->left, temp, v, m);  // calling left subtree
        solve(root->right, temp, v, m); // calling right subtree

        // if we reached leaf node
        if (root->left==NULL && root->right==NULL)
        {
            // constructing the string in reverse order since it's from leaf to root
            reverse(temp.begin(), temp.end());

            v.push_back(temp);

            reverse(temp.begin(), temp.end());  // again reversing not to destruct the flow of the string

            temp.pop_back();    // popping last character
            
            return;
        }

        temp.pop_back();    // popping last character
    }

    string findSmallestLexoString(vector<string> &v)
    {
        // Return empty string if vector is empty
        if (v.empty()) 
        {
            return ""; 
        }

        auto minString = min_element(v.begin(), v.end(), compareStrings);   // smallestLexographicString
        return *minString;
    }
public:
    string smallestFromLeaf(TreeNode* root) 
    {
        string temp=""; // string that will be from root to leaf

        // if empty tree then returning empty string
        if (root==NULL)
            return temp;

        // mapping [a->z] with [0->25]
        map<int, char> asciiMap;
        intToChar(root, asciiMap);

        // pushing all the possible strings from leaf to root in the vector
        vector<string> rootToLeaf;
        solve(root, temp, rootToLeaf, asciiMap);

        // finding smallestLexographicString
        string smallestLexoString=findSmallestLexoString(rootToLeaf);

        return smallestLexoString;
    }
};
// time complexity: O(n)
// space complexity: O(n)