class Solution{
    public:
    // Function to search x in arr
    // arr: input array
    // X: element to be searched for
    int search(int arr[], int N, int X)
    {
        int ans=-1;
        
        for (int i=0; i<N; i++)
        {
            if (arr[i]==X)
            {
                ans=i;
                break;
            }
        }
        
        return ans;
    }

};
// time complexity: o(n)
// space complexity: o(1)