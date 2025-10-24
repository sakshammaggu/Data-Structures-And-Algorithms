#include<iostream>
#include<vector>
using namespace std;
void solve(vector<long long> &ans, long long int A[], long long int N, long long int K, long long int i)
{
    // finding intial size
    int size=ans.size();

    // loop in the k-element pairs 
    for (long long int j=i; j<=K+i-1; j++)
    {
        // if first element found, then pushing it and breaking the loop
        if (A[j]<0)
        {
            ans.push_back(A[j]);
            break;
        }
    }
    
    // cpndition in case if the the -ve element has not been found then we push 0 into vector
    if (ans.size()==size)
    {
        ans.push_back(0);
    }
}
vector<long long> first_negative_integer_in_every_window_of_size_k_approach_1(long long int A[], long long int N, long long int K)
{
    // declaring vector to store ans
    vector<long long> ans;

    // loop in array till the element the k pairs can be formed i.e till (N-K)th element
    for (long long int i=0; i<=N-K; i++)
    {
        solve(ans, A, N, K, i);
    }      

    // returning ans vector
    return ans;           
}
int main()
{
    long long int arr1[5]={-8, 2, 3, -6, 10};

    vector<long long> answer1=first_negative_integer_in_every_window_of_size_k_approach_1(arr1, 5, 2);

    for (int i=0; i<answer1.size(); i++)
    {
        cout<<answer1[i]<<" ";
    }

    cout<<endl;

    long long int arr2[8]={12, -1, -7, 8, -15, 30, 16, 28};

    vector<long long> answer2=first_negative_integer_in_every_window_of_size_k_approach_1(arr2, 8, 3);

    for (int i=0; i<answer2.size(); i++)
    {
        cout<<answer2[i]<<" ";
    }

    cout<<endl;
}
// time complexity: o(n*k)
// space complexity: o(n)