#include<stdio.h>

int count_set_bits(unsigned int num)
{
    int count = 1;
    while(num = num & (num-1))
    {
        count ++;
    }

    return count;
}

int main()
{
    unsigned int num;

    printf("Enter the number :");
    scanf("%u",&num);

    printf("Answer is : %d",count_set_bits(num));
    
    return 0;
}
