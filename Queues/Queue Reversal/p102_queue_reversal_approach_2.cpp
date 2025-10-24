#include<iostream>
#include<queue>
using namespace std;
queue<int> queue_reversal_approach_2_using_deque(queue<int> &q)
{
    // using deque to reverse the contents of queue
    deque<int> d;

    // popping out from queue (from front) and pushing it into deque (from front)
    while (!q.empty())
    {
        d.push_front(q.front());
        q.pop();
    }

    // popping out from deque (from front) and pushing it into queue (from back)
    while (!d.empty())
    {
        q.push(d.front());
        d.pop_front();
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

    queue<int> ans=queue_reversal_approach_2_using_deque(q);

    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }

    cout<<endl;
}
// time complexity: o(n)
// space complexity: o(n)