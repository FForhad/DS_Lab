#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};

int MAXSIZE = 8;
int count = 0;
struct Node* front = NULL;
struct Node* rear = NULL;

int isempty()
{
    if(front == NULL)
        return 1;
    else
        return 0;
}

int isfull()
{
    if(count == MAXSIZE)
        return 1;
    else
        return 0;
}

int peek()
{
    if(!isempty())
    {
        return front->data;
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
    struct Node* temp;
    if(!isempty())
    {
        temp = front;
        data = temp->data;
        front = front->next;
        if(front == NULL)
        {
            rear = NULL;
        }
        free(temp);
        count = count - 1;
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
        struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
        if(new_node == NULL)
        {
            printf("Could not insert data, Queue is full.\n");
            return 0;
        }
        new_node->data = data;
        new_node->next = NULL;
        if(rear == NULL)
        {
            front = new_node;
            rear = new_node;
        }
        else
        {
            rear->next = new_node;
            rear = new_node;
        }
        count = count + 1;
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
