#include <stdio.h>

int MAXSIZE = 8;
int queue[8];
int front = -1;
int rear = -1;

int isempty()
{
    if(front == -1)
        return 1;
    else
        return 0;
}

int isfull()
{
    if((rear + 1) % MAXSIZE == front)
        return 1;
    else
        return 0;
}

int peek()
{
    if(!isempty())
    {
        return queue[front];
    }
    else
    {
        printf("Could not retrieve data, Queue is empty.\n");
        return -1;
    }
}

int dequeue()
{
    int data;
    if(!isempty())
    {
        data = queue[front];
        if(front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % MAXSIZE;
        }
        return data;
    }
    else
    {
        printf("Could not retrieve data, Queue is empty.\n");
        return -1;
    }
}

int enqueue(int data)
{
    if(!isfull())
    {
        if(front == -1)
        {
            front = 0;
        }
        rear = (rear + 1) % MAXSIZE;
        queue[rear] = data;
        return 1;
    }
    else
    {
        printf("Could not insert data, Queue is full.\n");
        return 0;
    }
}

int main()
{
    enqueue(44);
    enqueue(10);
    enqueue(62);
    enqueue(123);
    enqueue(15);

    printf("Element at front of the queue: %d\n", peek());
    printf("Elements: \n");

    while(!isempty())
    {
        int data = dequeue();
        printf("%d\n", data);
    }

    printf("Queue full: %s\n", isfull()?"true":"false");
    printf("Queue empty: %s\n", isempty()?"true":"false");

    return 0;
}
