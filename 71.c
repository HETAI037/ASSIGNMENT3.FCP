#include <stdio.h>

void length(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        i++;
    }
    printf("length is %d", i+1-1);
}
int main()
{

    char str[100];

    printf("enter a line ");
    gets(str);
    

    length(str);
    return 0;
}