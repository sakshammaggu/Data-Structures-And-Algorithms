class Solution{
public:

	vector<int> valueEqualToIndex(int arr[], int n) 
	{
	    vector<int> v;
	    
	    for (int i=0; i<n; i++)
	    {
	        if (arr[i]==i+1)
	        {
	            v.push_back(arr[i]);
	        }
	    }
	    
	    return v;
	}
};
// time complexity: o(n)
// space complexity: o(1)