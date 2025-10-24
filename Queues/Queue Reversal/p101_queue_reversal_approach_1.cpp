#include<iostream>
#include<stack>
#include<queue>
using namespace std;
queue<int> queue_reversal_approach_1_using_stack(queue<int> &q)
{
    // using stack to reverse the contents of queue
    stack<int> s;

    // popping out from queue (from front) and pushing it into stack
    while (!q.empty())
    {
        s.push(q.front());
        q.pop();
    }

    // popping out from stack and pushing it into queue (from back)
    while (!s.empty())
    {
        q.push(s.top());
        s.pop();
    }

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

    queue<int> ans=queue_reversal_approach_1_using_stack(q);

    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }

    cout<<endl;
}
// time complexity: o(n)
// space complexity: o(n)