class Solution{
public:	
	// Function returns the second
	// largest elements
	int print2largest(int arr[], int n) 
	{
	    // finding maximum element firstly
	    int maxi=*max_element(arr, arr+n);
	    
	    // searching it and making it -1
	    for (int i=0; i<n; i++)
	    {
	        if (arr[i]==maxi)
	        {
	            arr[i]=-1;
	        }
	    }
	    
	    // again finding max element which will be the second largest
	    int ans=*max_element(arr, arr+n);
	    
	    return ans;
	}
};
// time complexity: o(n)
// space complexity: o(1)