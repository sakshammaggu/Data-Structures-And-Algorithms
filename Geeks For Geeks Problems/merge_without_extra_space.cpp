class Solution{
    public:
        //Function to merge the arrays.
        void merge(long long arr1[], long long arr2[], int n, int m) 
        { 
            // declaring vector to merge arr1 and arr2
            vector<long long> v;
            
            // pushing all elements of arr1 into v
            for (int i=0; i<n; i++)
            {
                v.push_back(arr1[i]);
            }
            
            // pushing all elements of arr2 into v
            for (int i=0; i<m; i++)
            {
                v.push_back(arr2[i]);
            }
            
            // sorting vector
            sort(v.begin(), v.end());
            
            
            // assigning all elements of arr1 with value 0
            for (int i=0; i<n; i++)
            {
                arr1[i]=0;
            }
            
            // assigning all elements of arr2 with value 0
            for (int i=0; i<m; i++)
            {
                arr2[i]=0;
            }
            
            // updating arr1 as per ques
            for (int i=0; i<n; i++)
            {
                arr1[i]=v[i];
            }
            
            // updating arr2 as per ques
            for (int i=0; i<m; i++)
            {
                arr2[i]=v[n+i];
            }
        } 
};
// time complexity: o((m+n)log(m+n))
// space compelxity: o(m+n)