#include<stdio.h>
#include<stdlib.h>

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value)
{
   if(rear == -1 && front == -1)
    {
        rear += 1;
        front += 1;
        queue[rear] = value;
    }
    else if(rear < SIZE - 1)
    {
        rear += 1;
        queue[rear] = value;
    }
    else if(rear >= SIZE-1)
    {
        printf("!!! Queue is Full !!!\n");
        return;
    }

}
int dequeue(int *value)    // returns 1 on success, 0 if empty
{
    if(front == -1 || front > rear)
        return 0;
    *value = queue[front];
    front = front + 1;
    return 1;
    
}
int get_front(int *value)  // returns 1 on success, 0 if empty
{
    if(front == -1 || front > rear)
    return 0;
    *value = queue[front];
    return 1;
}

int main()
{
     do
    {
        int choice,data;
        printf("\n1. enqueue data\n2. dequeue data\n3. front data\n4. show queue\n5. Exit\n");
        printf("Enter the choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                printf("Enter the data to enqueue : ");
                scanf("%d",&data);
                enqueue(data);
                break;
            }
            case 2:
            {
                int v;
                if(dequeue(&v))
                    printf("dequeued %d\n",v);
                else
                    printf("!!! queue is empty !!!\n");
                break;
            }
            case 3:
            {
                int v;
                if(get_front(&v))
                    printf("Front of queue is %d\n", v);
                else  
                    printf("!!! queue is empty !!!\n");
                break;
            }
            case 4:
            {
                if(front == -1 || front > rear)
                    return 0;
                else
                {
                    printf("\n");
                    for(int i = rear; i >= front;i--)
                    {
                        printf("%d) %d\n",i,queue[i]);
                    }
                }
                
                break;
            }
            case 5:
            {
                exit(0);
            }
            default:
            {
                printf("Invalid Choice !\n");
                break;
            }
            
        }
    }while(1);

}
