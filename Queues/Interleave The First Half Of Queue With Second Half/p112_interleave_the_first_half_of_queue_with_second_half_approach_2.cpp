#include<iostream>
#include<stack>
#include<queue>
using namespace std;
queue<int> interleave_the_first_half_of_queue_with_second_half_approach_2_using_stack(queue<int> &q)
{
    // declaring stack s to store first half elements of queue
    stack<int> s;

    // half size of queue
    int halfSize=q.size()/2;

    // pushing first half of elements of queue into stack
    for (int i=0; i<halfSize; i++)
    {
        s.push(q.front());
        q.pop();
    }

    // declaring another stack 
    stack<int> new_stack;

    // loop to reverse the elements of stack using another stack
    while (!s.empty())
    {
        new_stack.push(s.top());
        s.pop();
    }

    // logic to interleave
    while (!new_stack.empty())
    {
        q.push(new_stack.top());    // pushing element of stack top into queue
        new_stack.pop();            // popping out from stack

        q.push(q.front());          // pushing the front element of queue into queue itself
        q.pop();                    // popping out from queue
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

    queue<int> ans=interleave_the_first_half_of_queue_with_second_half_approach_2_using_stack(q);

    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }

    cout<<endl;
}
// time complexity: o(n)
// space complexity: o(n)