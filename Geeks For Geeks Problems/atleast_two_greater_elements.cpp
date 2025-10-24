class Solution{
public:
    vector<int> findElements(int a[], int n)
    {
        vector<int> v;   // declaring vector to store ans
        
        sort(a, a+n);   // sorting array
        
        // pushing all ans except two greatest elements from array to vector
        for (int i=0; i<n-2; i++)
        {
            v.push_back(a[i]);
        }
        
        return v;
    }
};
// time complexity: o(n log(n))
// space complexity: o(n)