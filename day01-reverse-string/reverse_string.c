#include<stdio.h>
#include<string.h>

void reverse_string(char *str);

int main()
{
    int size;
    printf("Enter the string size : ");
    scanf("%d",&size);

    char str[size];
    printf("Enter the string : ");
    while(getchar() != '\n');
    fgets(str,size,stdin);

    reverse_string(str);

    return 0;
}

void reverse_string(char *str)
{
    int j = strlen(str)-1;
    int i = 0;
    
    while(i < j)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    i = 0;
    puts(str);

}
