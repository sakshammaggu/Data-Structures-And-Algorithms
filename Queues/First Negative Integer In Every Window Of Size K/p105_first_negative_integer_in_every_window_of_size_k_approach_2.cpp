#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<long long> first_negative_integer_in_every_window_of_size_k_approach_2_using_deque(long long int A[], long long int N, long long int K)
{
    deque<long long int> dq;
    vector<long long> ans;

    // process first window of k size
    for (int i=0; i<K; i++)
    {
        if (A[i]<0)
        {
            dq.push_back(i);
        }
    }

    // storing ans of first k sized window
    if (dq.size()>0)
    {
        ans.push_back(A[dq.front()]);
    }
    else
    {
        ans.push_back(0);
    }

    // process for remaining windows
    for (int i=K; i<N; i++)
    {
        // removal
        if ((!dq.empty())&&(i-dq.front()>=K))
        {
            dq.pop_front();
        }

        // addition
        if (A[i]<0)
        {
            dq.push_back(i);
        }

        // ans store
        if (dq.size()>0)
        {
            ans.push_back(A[dq.front()]);
        }
        else
        {
            ans.push_back(0);
        }
    }

    return ans;
}
int main()
{
    long long int arr1[5]={-8, 2, 3, -6, 10};

    vector<long long> answer1=first_negative_integer_in_every_window_of_size_k_approach_2_using_deque(arr1, 5, 2);

    for (int i=0; i<answer1.size(); i++)
    {
        cout<<answer1[i]<<" ";
    }

    cout<<endl;

    long long int arr2[8]={12, -1, -7, 8, -15, 30, 16, 28};

    vector<long long> answer2=first_negative_integer_in_every_window_of_size_k_approach_2_using_deque(arr2, 8, 3);

    for (int i=0; i<answer2.size(); i++)
    {
        cout<<answer2[i]<<" ";
    }

    cout<<endl;
}
// time complexity: o(n*k)
// space complexity: o(n)