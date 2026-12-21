#include<stdio.h>

int is_bit_set(int num, int n)
{
    return (num & (1 << n)) != 0;
}

int main()
{
    int num,n;
    printf("Enter the number and nth position ");
    scanf("%d %d",&num,&n);

    if(is_bit_set(num, n) == 1)
        printf("Bit is set");
    else
        printf("Bit is clear");

}
