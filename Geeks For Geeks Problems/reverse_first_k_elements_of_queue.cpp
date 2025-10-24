queue<int> modifyQueue(queue<int> q, int k) 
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
// time complexity: o(n)
// space complexity: o(n)