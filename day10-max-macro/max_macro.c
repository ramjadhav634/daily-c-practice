#include<stdio.h>

#define MAX(a, b) (a>b ? a : b)  /* your macro here */

int main()
{
    int x = 10, y = 20;
    printf("%d", MAX(x, y));   // should print 20
    return 0;
}
