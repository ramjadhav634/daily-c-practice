#include<stdio.h>
#include<string.h>

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int divide(int a, int b);

int main()
{
     int (*op[4])(int, int) = {add,sub,mul,divide};   // pointer to a function taking two ints and returning an int

     int a,b,choice;

     printf("Enter the a,b and choice : ");
     scanf("%d %d %d",&a,&b,&choice);

     if(choice > 4 || choice < 1)
     {
        printf("Wrong chice !");
        return 0;
     }

     if(choice == 4 && b == 0)
     {
        printf("Can not divide by 0");
        return 0;
     }

     printf("The Result is : %d",op[choice -1](a,b));
    
    return 0;
}

int add(int x,int y)
{
    
    return x + y;
}

int sub(int x, int y)
{
    if(x > y)
        return x - y;
    else
        return 0 - (y - x);
}

int mul(int x, int y)
{
    return x * y;
}
int divide(int x, int y)
{
    return x/y;
}
