class Solution{
    //Function to find the leaders in the array.
    public:
    vector<int> leaders(int a[], int n)
    {
        // declaring vector to store ans
        vector<int> v;
        
        // intitally maxi element is rightmost element
        int maxi=a[n-1];
        
        // as rightmost element is always leader, then pushing it
        v.push_back(a[n-1]);
        
        
        // loop to (n-2)-> 0 th index; if any element is been found greater than maxi then its the leader
        for (int i=n-2; i>=0; i--)
        {
            if (a[i]>=maxi)
            {
                // updating maxi
                maxi=a[i];
                
                // pushing into ans
                v.push_back(a[i]);
            }
        }
        
        // reversing vector
        reverse(v.begin(), v.end());
        
        return v;
        
    }
};
// time complexity: o(n)
// space complexity: o(n)