#include<iostream>
#include<queue>
using namespace std;
void solve(queue<int> &q)
{
    // base case
    if (q.empty())
    {
        return;
    }

    int num=q.front();
    q.pop();

    // recursive call
    solve(q);

    q.push(num);
}
queue<int> queue_reversal_approach_3_using_recursion(queue<int> &q)
{
    // calling function
    solve(q);

    // returning queue
    return q;
}
int main()
{
    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    queue<int> ans=queue_reversal_approach_3_using_recursion(q);

    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }

    cout<<endl;
}
// time complexity: o(n)
// space complexity: o(1)