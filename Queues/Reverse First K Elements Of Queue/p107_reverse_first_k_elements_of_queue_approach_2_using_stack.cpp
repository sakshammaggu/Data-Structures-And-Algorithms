#include<iostream>
#include<stack>
#include<queue>
using namespace std;
queue<int> reverse_first_k_elements_of_queue_approach_1_using_deque(queue<int> &q, int k)
{
    // using stack
    stack<int> s;

    // pushing first elements from q into stack
    for (int i=0; i<k; i++)
    {
        s.push(q.front());
        q.pop();
    }

    // pushing back from stack into the queue
    while (!s.empty())
    {
        q.push(s.top());
        s.pop();
    }

    // popping out first (n-k) elements and pushing it again into queue
    for (int i=0; i<(q.size()-k); i++)
    {
        int val=q.front();
        q.pop();
        q.push(val);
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
// space complexity: o(k)