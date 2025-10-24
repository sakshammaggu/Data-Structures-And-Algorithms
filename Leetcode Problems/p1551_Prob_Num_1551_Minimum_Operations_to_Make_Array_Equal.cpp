class Solution {
private:
    int getSumOfElementsOfArray(vector<int> v)
    {
        int sum=0;

        for (int val:v)
        {
            sum+=val;
        }

        return sum;
    }
public:
    int minOperations(int n) 
    {
        vector<int> v(n);
        for (int i=0; i<n; i++)
        {
            v[i]=(2*i)+1;
        }

        int sum=getSumOfElementsOfArray(v);

        int target=sum/n;   // this will be our target element which is the avg of the elements of an array

        int cnt=0;

        int j=0, i=n-1;
        while (j<i)
        {
            // can be done choosing two indices and decrementing one by one

            // while ((v[j]!=target) && (v[i]!=target))
            // {
            //     v[j]+=1;
            //     v[i]-=1;
            //     cnt++;
            // }

            // or we can calculate total count by formula cnt=arr[i]-arr[j]/2;
            cnt+=(v[i]-v[j])/2;

            j++;
            i--;
        }

        return cnt;
    }
};
// time complexity: O(n)
// space complexity: O(n)