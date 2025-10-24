#include<iostream>
using namespace std;
class queue
{
    private:

    int *arr;   // declaring queue array
    int qfront; // declaring front
    int rear;   // declaring rear
    int size;   // declaring size of queue

    public:

    // constructor
    queue(int size)
    {
        this->size=size;
        arr=new int[size];
        qfront=0;
        rear=0;
    }

    // enqueue function (pushing in queue)
    void enqueue(int val)
    {
        // checking queue full
        if (rear==size)
        {
            cout<<"Queue Overflow"<<endl;
        }

        // if queue empty
        else
        {
            arr[rear]=val;
            rear++;
        }
    }

    // dequeue function (popping in queue)
    int dequeue()
    {
        // checking if queue is empty
        if (qfront==rear)
        {
            return -1;
        }

        // if queue is not empty
        else
        {
            int ans=arr[qfront];
            arr[qfront]=-1;
            qfront++;
            if (qfront==rear)
            {
                qfront=0;
                rear=0;
            }
            return ans;
        }
    }

    // isEmpty function to check if queue is empty
    bool isEmpty()
    {
        if (qfront==rear)
        {
            return true;
        }
        return false;
    }

    // function for printing front element of the queue
    int front()
    {
        if (qfront==rear)
        {
            return -1;
        }
        return arr[qfront];
    }
};
int main()
{
    queue q(5);

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    q.dequeue();
    q.dequeue();

    if (q.isEmpty())
    {
        cout<<"Queue Empty"<<endl;
    }
    else
    {
        cout<<"Queue not Empty"<<endl;
    }

    cout<<"Front Element: "<<q.front();
}