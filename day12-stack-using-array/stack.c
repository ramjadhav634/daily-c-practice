#include<stdio.h>
#include<stdlib.h>

#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value);
int pop(int *value);
int peek(int *value);

int main()
{
    do
    {
        int choice,data;
        printf("\n1. push data\n2. pop data\n3. peek data\n4. show stack\n5. Exit\n");
        printf("Enter the choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                printf("Enter the data to push : ");
                scanf("%d",&data);
                push(data);
                break;
            }
            case 2:
            {
                int v;
                if(pop(&v))
                    printf("Popped %d\n",v);
                else
                    printf("!!! stack is empty !!!\n");
                break;
            }
            case 3:
            {
                int v;
                if(peek(&v))
                    printf("Top of stack is %d\n", v);
                else  
                    printf("!!! Stack is empty !!!\n");
                break;
            }
            case 4:
            {
                printf("\n");
                for(int i = top; i >= 0;i--)
                {
                    printf("%d) %d\n",i,stack[i]);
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

void push(int value)
{
    
    if(top < SIZE-1)
    {
        top = top + 1;
        stack[top] = value;
    }
    else 
    {
        printf("!!! stack is full !!!\n");
        return;
    }
}

int pop(int *value)
{
    if(top == -1)
        return 0;
    *value = stack[top];
    top = top - 1;
        return 1;
        
}

int peek(int *value)
{
    if(top == -1)
        return 0;
    *value = stack[top];
        return 1;
}
