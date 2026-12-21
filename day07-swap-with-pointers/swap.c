#include<stdio.h>

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x,y;

    printf("Enter the x and y values : ");
    scanf("%d %d",&x,&y);
    printf("Befor swap x = %d & y = %d",x,y);

    swap(&x,&y);

    printf("\nAfter swap x = %d & y = %d",x,y);

    return 0;
}
