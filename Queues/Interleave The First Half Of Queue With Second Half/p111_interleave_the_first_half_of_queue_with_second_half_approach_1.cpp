#include<iostream>
#include<queue>
using namespace std;
queue<int> interleave_the_first_half_of_queue_with_second_half_approach_1_using_queue(queue<int> &q)
{
    // queue to store first half
    queue<int> q1;

    // half size of queue
    int halfSize = q.size() / 2;

    // storing half elements into the queue q1
    for (int i = 0; i < halfSize; i++)
    {
        q1.push(q.front());
        q.pop();
    }

    // loop till q1 gets emptied
    while (!q1.empty())
    {
        q.push(q1.front()); // pushing front of q1 back into q
        q1.pop();           // popping out from q1
        q.push(q.front());  // pushing front element of q into q
        q.pop();            // popping out front element of q
    }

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
    q.push(6);
    q.push(7);
    q.push(8);
    q.push(9);
    q.push(10);

    queue<int> ans=interleave_the_first_half_of_queue_with_second_half_approach_1_using_queue(q);

    while (!ans.empty())
    {
        cout<<ans.front()<<" ";
        ans.pop();
    }

    cout<<endl;
}
// time complexity: o(n)
// space complexity: o(n)