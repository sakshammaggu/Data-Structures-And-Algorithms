#include<iostream>
#include<queue>
using namespace std;
queue<int> reverse_first_k_elements_of_queue_approach_1_using_deque(queue<int> &q, int k)
{
    // using deque
    deque<int> dq;

    // pushing from front the first k elements of the queue into the deque
    for (int i=0; i<k; i++)
    {
        dq.push_front(q.front());
        q.pop();
    }

    // pushing back the rest of the elements into the deque
    while (!q.empty())
    {
        dq.push_back(q.front());
        q.pop();
    }

    // pushing the elements of dq again in the queue
    while (!dq.empty())
    {
        q.push(dq.front());
        dq.pop_front();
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

    queue<int> ans=reverse_first_k_elements_of_queue_approach_1_using_deque(q, 3);

    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }

    cout<<endl;
}
// time complexity: o(n)
// space complexity: o(n)