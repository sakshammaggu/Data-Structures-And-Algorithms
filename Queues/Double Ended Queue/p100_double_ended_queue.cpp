#include<iostream>
using namespace std;
class double_ended_queue_deque
{
    private:

    int *arr;
    int qfront;
    int rear;
    int size;

    public:

    // deque constructor
    double_ended_queue_deque(int size)
    {
        this->size=size;
        arr=new int[size];
        qfront=-1;
        rear=-1;
    }

    // pushing front in deque
    void push_front(int val)
    {
        // if deque full
        if (isFull())
        {
            cout<<"Deque Overflow"<<endl;
            return;
        }

        // if first element has to be pushed
        else if (qfront==-1)
        {
            qfront=0;
            rear=0;
        }

        // to maintain circular nature
        else if ((qfront==0)&&(rear!=size-1))
        {
            qfront=size-1;
        }

        // normal flow
        else
        {
            qfront--;
        }

        // pushing into deque
        arr[qfront]=val;
    }

    // pushing back in deque similar as pushing in circular queue
    void push_back(int val)
    {
        // if deque full
        if (isFull())
        {
            cout<<"Deque Overflow"<<endl;
            return;
        }

        // if first element has to be pushed
        else if (qfront==-1)
        {
            qfront=0;
            rear=0;
        }

        // to maintain circular nature
        else if ((rear==size-1)&&(qfront!=0))
        {
            rear=0;
        }

        // normal flow
        else
        {
            rear++;
        }

        // pushing into deque
        arr[rear]=val;
    }

    // popping from front in deque similar as pushing in circular queue
    int pop_front()
    {
        // if deque empty
        if (isEmpty())
        {
            return -1;
        }

        int ans=arr[qfront];
        arr[qfront]=-1;

        // if first and only element has to be popped
        if (qfront==rear)
        {
            qfront=-1;
            rear=-1;
        }

        // to maintain circular nature
        else if (qfront==size-1)
        {
            qfront=0;
        }

        // normal flow
        else
        {
            qfront++;
        }

        return ans;
    }

    // popping from back in deque
    int pop_back()
    {
        // if deque empty
        if (isEmpty())
        {
            return -1;
        }

        int ans=arr[rear];
        arr[rear]=-1;

        // if first and only element has to be popped
        if (qfront==rear)
        {
            qfront=-1;
            rear=-1;
        }

        // to maintain circular nature
        else if (rear==0)
        {
            rear=size-1;
        }

        // normal flow
        else
        {
            rear--;
        }

        return ans;
    }

    // getting front most element in deque
    int get_front()
    {
        if (isEmpty())
        {
            return -1;
        }
        return arr[qfront];
    }

    // getting rear most element in deque
    int get_back()
    {
        if (isEmpty())
        {
            return -1;
        }
        return arr[rear];
    }

    // function for checking if deque is empty
    bool isEmpty()
    {
        if (qfront==-1)
        {
            return true;
        }
        return false;
    }

    // function for checking if deque is full
    bool isFull()
    {
        if (((qfront==0)&&(rear==size-1)) || ((qfront!=0)&&(rear==(qfront-1)%(size-1))))
        {
            return true;
        }
        return false;
    }
};
int main()
{
    double_ended_queue_deque q(5);

    q.push_front(1);
    q.push_back(2);
    q.push_front(3);
    q.push_back(4);
    q.push_back(5);

    q.pop_front();
    q.pop_back();

    if (q.isEmpty())
    {
        cout<<"Queue Empty"<<endl;
    }
    else
    {
        cout<<"Queue not Empty"<<endl;
    }

    if (q.isFull())
    {
        cout<<"Queue Full"<<endl;
    }
    else
    {
        cout<<"Queue not Full"<<endl;
    }

    cout<<"Front Element: "<<q.get_front()<<endl;
    cout<<"Back Element: "<<q.get_back()<<endl;
}
// time complexity: o(1)
// space complexity: o(k)