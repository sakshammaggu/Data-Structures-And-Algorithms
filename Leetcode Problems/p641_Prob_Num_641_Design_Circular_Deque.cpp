class MyCircularDeque {
private:
    int *arr;
    int qfront;
    int rear;
    int size;
public:
    MyCircularDeque(int k) 
    {
        size=k;
        arr=new int[size];
        qfront=-1;
        rear=-1;
    }
    
    bool insertFront(int value) 
    {
        // if deque full
        if (isFull())
        {
            return false;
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
        arr[qfront]=value;

        return true;
    }
    
    bool insertLast(int value) 
    {
        // if deque full
        if (isFull())
        {
            return false;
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
        arr[rear]=value;

        return true;
    }
    
    bool deleteFront() 
    {
        // if deque empty
        if (isEmpty())
        {
            return false;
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

        return true;
    }
    
    bool deleteLast() 
    {
        // if deque empty
        if (isEmpty())
        {
            return false;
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

        return true;
    }
    
    int getFront() 
    {
        if (isEmpty())
        {
            return -1;
        }
        return arr[qfront];
    }
    
    int getRear() 
    {
        if (isEmpty())
        {
            return -1;
        }
        return arr[rear];
    }
    
    bool isEmpty() 
    {
        if (qfront==-1)
        {
            return true;
        }
        return false;
    }
    
    bool isFull() 
    {
        if (((qfront==0)&&(rear==size-1)) || ((qfront!=0)&&(rear==(qfront-1)%(size-1))))
        {
            return true;
        }
        return false;
    }
};
// time complexity: o(1)
// space complexity: o(k)