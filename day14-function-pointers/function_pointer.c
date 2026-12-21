#include<stdio.h>
#include<string.h>

int add(int a, int b);
int sub(int a, int b);

int main()
{
     int (*op)(int, int);   // pointer to a function taking two ints and returning an int

     int a,b,choice;

     printf("Enter the a,b and choice : ");
     scanf("%d %d %d",&a,&b,&choice);

    if(choice == 1)
        op = add;
    else if(choice == 2)
        op = sub;
    else
    {
        printf("wrong choice !!!");
        return 0;
    }
        

    printf("Result is : %d",op(a,b));
    
    return 0;
}

int add(int x,int y)
{
    
    return x+y;
}

int sub(int x, int y)
{
    return x-y;
}
