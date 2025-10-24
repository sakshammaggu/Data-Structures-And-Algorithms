class Solution {
public:
    vector<int> findArray(vector<int>& pref) 
    {
        vector<int> ans;    // declaring ans

        ans.push_back(pref[0]); // pushing first element of vector

        int xorValue=pref[0];   // intializing xorValue

        for (int i=1; i<pref.size(); i++)
        {
            int temp=pref[i-1]; // taking temp which will be prev xor value
            xorValue=pref[i]^temp;      // updating xor value because (n1^x=n2)=> (x=n1^n2)          
            ans.push_back(xorValue);
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)