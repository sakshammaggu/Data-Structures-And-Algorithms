class Solution{
  public:
    vector<int> duplicates(int arr[], int n) 
    {
        // sorting array
        sort(arr, arr+n);
        
        vector<int> v;
        
        // pushing duplicates into v
        for (int i=0; i<n-1; i++)
        {
            if (arr[i]==arr[i+1])
            {
                v.push_back(arr[i]);
            }
        }
        
        // if v is empty then returning -1
        if (v.empty())
        {
            v.push_back(-1);
            return v;
        }
        

        // steps to removing duplicates

        // v.erase(unique(arr, arr+n), arr+n);
        vector<int> v1(v.begin(), v.end());
        vector<int>::iterator it;
  
        // using unique() method to remove duplicates
        it = unique(v1.begin(), v1.end());
  
        // resize the new vector
        v1.resize(distance(v1.begin(), it));
        
        return v1;
    }
};
// time complexity: o(n log(n))
// space complexity: o(n)


void printRepeating(int arr[], int n)
{
    /*
        First check all the values that are
        present in an array then go to that
        values as indexes and increment by
        the size of array
    */
    for (int i = 0; i < n; i++) 
    {
        int index = arr[i] % n;
        arr[index] += n;
    }

    /*
        Now check which value exists more
        than once by dividing with the size
        of array
    */
    for (int i = 0; i < n; i++)
    {
        if ((arr[i] / n) >= 2)
            cout << i << " ";
    }
}
// time complexity: o(n)
// space complexity: o(n)