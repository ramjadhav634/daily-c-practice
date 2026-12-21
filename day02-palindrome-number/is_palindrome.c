#include<stdio.h>

long long is_palindrome(long long n);

int  main()
{
    long long num;

    printf("Enter the number : ");
    scanf("%lld",&num);

    long long ans = is_palindrome(num);
    if(ans == num)
        printf("Given is palindrome number");
    else
        printf("Given number is NOT palindrome number");
}

long long is_palindrome(long long n)
{
    long long int rem = 0;
    while(n > 0)
        {
            rem = (rem * 10) + n % 10; // "most important line" # Logic
            n = n / 10;
        }
        return rem;
}
