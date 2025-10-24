class Solution {
  public:
    int binarysearch(int arr[], int n, int k) 
    {
        
        int start=0;
        int end=n-1;
        
        int mid=start+((end-start)/2);
        
        while (start<=end)
        {
            if (arr[mid]==k)
            {
                return mid;
            }
            else if (arr[mid]>k)
            {
                end=mid-1;
            }
            else if (arr[mid]<k)
            {
                start=mid+1;
            }
            mid=start+((end-start)/2);
        }
        
        return -1;
    }
};
// time complexity: o(log(n))
// space complexity: o(1)