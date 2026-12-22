#include <stdio.h>

struct Node
{
    int data;
    struct Node* next;
};

int MAXSIZE = 8;
int count = 0;
struct Node* top = NULL;

int isempty()
{
    if(top == NULL)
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
        return top->data;
    }
    else
    {
        printf("Could not retrieve data, Stack is empty.\n");
        return -1;
    }
}

int pop()
{
    int data;
    struct Node* temp;
    if(!isempty())
    {
        temp = top;
        data = temp->data;
        top = top->next;
        free(temp);
        count = count - 1;
        return data;
    }
    else
    {
        printf("Could not retrieve data, Stack is empty.\n");
        return -1;
    }
}

int push(int data)
{
    if(!isfull())
    {
        struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
        if(new_node == NULL)
        {
            printf("Could not insert data, Stack is full.\n");
            return 0;
        }
        new_node->data = data;
        new_node->next = top;
        top = new_node;
        count = count + 1;
        return 1;
    }
    else
    {
        printf("Could not insert data, Stack is full.\n");
        return 0;
    }
}

int main()
{
    push(44);
    push(10);
    push(62);
    push(123);
    push(15);

    printf("Element at top of the stack: %d\n", peek());
    printf("Elements: \n");

    while(!isempty())
    {
        int data = pop();
        printf("%d\n", data);
    }

    printf("Stack full: %s\n", isfull()?"true":"false");
    printf("Stack empty: %s\n", isempty()?"true":"false");

    return 0;
}
